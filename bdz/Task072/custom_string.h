#pragma once
#include <stdio.h>

typedef struct String String;

void string_append(String*, char*);
void string_push_back(String*,char);
void string_clear(String*);
size_t string_lenght(String*);
void string_print(String*);
void string_destroy(String*);
void string_create(cosnt char* str_new);

typedef struct String {
    char* data;
    size_t size;
    size_t capacity;
    void (*append)(String*,char*);
    void (*push_back)(String*,char);
    void (*clear)(String*);
    size_t (*lenght)(String*);
    void (*print)(String*);
    void (*destroy)(String*);

} String;