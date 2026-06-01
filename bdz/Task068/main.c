#include <stdio.h>
#include <stdlib.h>

int strcmp (const char *str1, const char *str2){
    while (*str1 && *str2 && *str1==*str2){
        str1++;
        str2++;
    }
    return (unsigned char)*str1 - (unsigned char)*str2;
}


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
    capacity = 10;
    size = 0;
    char *str2 = malloc(capacity);
    while ((c = getchar()) != '\n'){
        if (size + 1 >= capacity){
            capacity *= 2;
            char *tmp = realloc(str2,capacity);
            str2 = tmp;

        }
        str2[size++] = (char)c;
    }
    str1[size]='\0';
    str2[size]='\0';
    int result = strcmp(str1, str2);
    if (result == 0)
        printf("Strings are equal\n");
    else if (result < 0)
        printf("str1 is less than str2\n");
    else
        printf("str1 is greater than str2\n");
    free(str1);
    free(str2);
    return 0;
}