#include <stdio.h>
#include <stdlib.h>

void my_strcat (char *str1, char *str2){
    while (*str1){
        *str1 ++;
    }
    while (*str2){
        *str1 = *str2;
        *str1++;
        *str2++;
    }
    *str1 = '\0';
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
    size_t capacity2 = 10;
    size_t size2 = 0;
    char *str2 = malloc(capacity2);
    while ((c = getchar()) != '\n'){
        if (size2 + 1 >= capacity2){
            capacity2 *= 2;
            char *tmp = realloc(str2,capacity2);
            str2 = tmp;

        }
        str2[size2++] = (char)c;
    }
    str1[size]='\0';
    str2[size2]='\0';

    if (size2 + size >= capacity){
            capacity = size2 + size+1;
            char *tmp = realloc(str1,capacity);
            str1 = tmp;
    }
    my_strcat(str1, str2);
    printf("%s\n",str1);
    free(str1);
    free(str2);
    return 0;
}