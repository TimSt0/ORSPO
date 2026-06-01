#include <stdio.h>
#include <stdlib.h>

int main(){
    size_t cap = 10;
    size_t size = 0;
    char *str = malloc(cap);
    int c;
    while ((c = getchar()) != '\n'){
        if (size + 1 >= cap){
            cap *= 2;
            char *tmp = realloc(str,cap);
            str = tmp;
        }
        str[size++] = (char)c;

    }
    str[size]='\0';
    printf("%s",str);
    free(str);
    return 0;
}