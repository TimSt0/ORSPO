#include "custom_string.h"
#include <string.h>
#include <stdio.h>
#include <stdlib.h>

String string_create(const char* str_new) {
    String s;
    size_t init_len = strlen(str_new);
    s.capacity = init_len + 1;
    s.data = (char*)malloc(sizeof(char) * init_len);
    strcpy(s.data, str_new);
    s.size = init_len;

    s.append = string_append;
    s.push_back = string_push_back;
    s.clear = string_clear;
    s.destroy = string_destroy;
    s.print = string_print;
    s.length = string_length;
    return s;
}

static void ensure_capacity(String* str, char* str_add) { // can call only from this exact file
    size_t len_add = strlen(str_add);
    if ((str->size + len_add + 1) < str->capacity) {
    return;
    }
    else {
    while (str->capacity < (str->size + len_add + 1)) {
    str->capacity *= 2;
    }
    str->data = (char*)realloc(str->data, str->capacity);
    }
}

void string_append(String* str, char* str_add) {
    ensure_capacity(str, str_add);
    strcat(str->data, str_add);
    str->size += strlen(str_add);
}

void string_push_back(String* str, char char_add) {
    char temp[2] = {char_add, '\0'};
    ensure_capacity(str, temp);
    strcat(str->data, temp);
    str->size += 1;
}

void string_clear(String* str) {
    str->data[0] = '\0';
    str->size = 0;
}

size_t string_length(String* str) {
    return str->size;
}

void string_print(String* str) {
    printf("%s\n", str->data);
}

void string_destroy(String* str) {
    free(str->data);
    str->data = NULL;
    str->size = 0;
    str->capacity = 0;
}