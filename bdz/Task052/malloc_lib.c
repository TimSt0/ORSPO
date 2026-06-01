#include <stdio.h> 
#include <unistd.h> 
#include <assert.h>
#include <string.h>
#include <stdarg.h>
#include "safe_printf_lib.h"

//используем safe_printf т.к. обычный printf для выделения памяти под буфер использует malloc

#ifdef DEBUG
	#define info(... ) safe_printf(__VA_ARGS__)
#else
	#define info(... )
#endif


int has_initialized = 0;	//флаг инициализации malloc_init
void* managed_memory_start; //указатель на начало выделенной памяти
void* managed_memory_end;	//указатель на последний доступный адрес

struct mem_control_block {
	int is_available;
	int size;
};

void malloc_init()
{
	if (has_initialized) return;
    managed_memory_start = sbrk(0);
    managed_memory_end = managed_memory_start;
    has_initialized = 1;
    info("malloc_init: start=%p, end=%p\n", managed_memory_start, managed_memory_end);
}


void* malloc(long numbytes) {
	if (!has_initialized) malloc_init();
	void* current_location = managed_memory_start;
	while (current_location != managed_memory_end) {
        struct mem_control_block* current_location_mcb = (struct mem_control_block*)current_location;

		if (current_location_mcb->is_available) {
            info(" Найден свободный блок %p размером %d\n", current_location, current_location_mcb->size);
			if (current_location_mcb->size >= numbytes) {
                current_location_mcb->is_available = 0;
                void* memory_location = (char*)current_location + sizeof(struct mem_control_block);
                info("malloc: выделено %ld байт по адресу %p\n", numbytes, memory_location);
                return memory_location;
			}
		}
		current_location = (char*)current_location + current_location_mcb->size;
	}
	long total_size = sizeof(struct mem_control_block) + numbytes;
    void* memory_location = sbrk(total_size);


    if (memory_location == (void*)-1) {
        info("malloc: сбой sbrk\n");
        return NULL;
    }

	struct mem_control_block* mcb = (struct mem_control_block*)memory_location;
    mcb->is_available = 0;
    mcb->size = total_size;
    managed_memory_end = (char*)managed_memory_end + total_size;
    void* user_ptr = (char*)memory_location + sizeof(struct mem_control_block);
    info("malloc: запрошена новая память, блок %p, данные %p, end=%p\n", memory_location, user_ptr, managed_memory_end);
    return user_ptr;
}

void free(void* firstbyte) {
	if (firstbyte == NULL) return;
    if (!has_initialized) malloc_init();

    struct mem_control_block* mcb = (struct mem_control_block*)((char*)firstbyte - sizeof(struct mem_control_block));
    if ((void*)mcb < managed_memory_start || (void*)mcb >= managed_memory_end) {
        info("free: некорректный указатель %p\n", firstbyte);
        return;
    }
    if (mcb->is_available) {
        info("free: двойное освобождение %p\n", firstbyte);
        return;
    }
    mcb->is_available = 1;
    info("free: освобождён блок %p, данные %p\n", mcb, firstbyte);
}

