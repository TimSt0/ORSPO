#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(){
    size_t capacity = 10;
    size_t size = 0;
    char *str1 = malloc(capacity);
    int c;
    while ((c = getchar()) != '\n'){
        if (size + 1 >= capacity){
            capacity *= 2;
            char *tmp = realloc(str1,capacity);
            str1 = tmp;

        }
        str1[size++] = (char)c;
    }
    char *pos = strstr(str1, "world");

    if (pos != NULL)
        printf("Found at index: %ld\n", pos - str1);
    else
        printf("Substring not found\n");
    free(str1);
    return 0;
}