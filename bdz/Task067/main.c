#include <stdio.h>
#include <stdlib.h>

#define MY_INT_MAX  2147483647
#define MY_INT_MIN  (-2147483647 - 1)

static int my_isspace(char c) {
    return c == ' ' || c == '\t' || c == '\n' || c == '\r' || c == '\f' || c == '\v';
}

static int my_isdigit(char c) {
    return c >= '0' && c <= '9';
}

int myatoi (const char *str) {

    while (my_isspace(*str)) {
        str++;
    }

    int sign = 1;
    if (*str == '-') {
        sign = -1;
        str++;
    } else if (*str == '+') {
        str++;
    }
    long result = 0;  
    while (my_isdigit(*str)) {
        int digit = *str - '0';

        if (result > (MY_INT_MAX - digit) / 10) {
            return (sign == 1) ? MY_INT_MAX : MY_INT_MIN;
        }

        result = result * 10 + digit;
        str++;
    }

    return (int)(sign * result);

}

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


    int age = myatoi(str);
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