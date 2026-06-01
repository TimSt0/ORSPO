#include <stdio.h>
#include <stdlib.h>

int main(){
    size_t capacity = 10;
    size_t size = 0;
    char *str = malloc(capacity);
    int c;
    while ((c = getchar()) != '\n'){
        if (size + 1 >= capacity){
            capacity *= 2;
            char *tmp = realloc(str,capacity);
            str = tmp;

        }
        str[size++] = (char)c;
    }
    int age = atoi(str);
    int price = 100;
    if (age <= 0){
        printf("You ahuel suka hule menshe 0\n");
        return 0;
    } 
    else if (age < 6){
        price = 0;
        printf("You price is free\n");
        return 0;
    }
    else if (age < 18){
        price /= 2;
        printf("You price is %d\n",price);
        return 0;
    }
    else {
         printf("You price is %d\n",price);
    }
    free(str);
    return 0;
}