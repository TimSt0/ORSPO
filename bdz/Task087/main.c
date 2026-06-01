#include <stdio.h>

#define PRINT_VALUE(x) _Generic((x), \
        int:                     printf("%d", x), \
        unsigned int:            printf("%u", x), \
        long:                    printf("%ld", x), \
        unsigned long:           printf("%lu", x), \
        short:                   printf("%d", x), \
        unsigned short:          printf("%u", x), \
        char:                    printf("%d", x), \
        signed char:             printf("%d", x), \
        unsigned char:           printf("%u", x), \
        float:                   printf("%f", x), \
        double:                  printf("%f", x), \
        char*:                   printf("%s", x), \
        void*:                   printf("%p", (void*)x), \
        int*:                    printf("%p", (void*)x), \
        default:                 printf("unsupported type") \
    ); \

int main() {
    int a = 42;
    unsigned int b = 100;
    long c = 123456L;
    short d = 5;
    float e = 3.14f;
    double f = 2.71828;
    char *str = "Hello, world!";
    int *ptr = &a;
    void *vptr = &b;

    PRINT_VALUE(a);
    printf("\n");  
    PRINT_VALUE(b);
    printf("\n");  
    PRINT_VALUE(c);
    printf("\n");      
    PRINT_VALUE(e);
    printf("\n");   
    PRINT_VALUE(f);
    printf("\n");   
    PRINT_VALUE(str);
    printf("\n");   
    PRINT_VALUE(ptr);
    printf("\n");   
    PRINT_VALUE(vptr);
    printf("\n");   

    return 0;
}