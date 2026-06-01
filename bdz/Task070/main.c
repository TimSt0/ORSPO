#include <stdio.h>
#include <stdlib.h>

char* my_strstr(const char* str1, const char* target){
    if (*target == '\0') return (char*)str1;
    const char* start = str1;
    while (*start){
        if (*start == *target){
            int flag = 1;
            const char* s1 = start;
            const char* s2 = target;
            while ((*s2) && flag){
                if (*s1 != *s2){
                    flag = 0;
                } else{
                    s1++;
                    s2++;
                }
            }
        
            if (flag && *s2 == '\0') {
            return (char*)start;
            }
        }
        start++;
    }
    return NULL;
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
    char *pos = my_strstr(str1, "hello");

    if (pos != NULL)
        printf("Found at index: %ld\n", pos - str1);
    else
        printf("Substring not found\n");
    free(str1);
    return 0;
}