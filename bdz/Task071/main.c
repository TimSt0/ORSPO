#include <stdio.h>
#include <stdlib.h>


char* my_strchr(const char* str, int ch) {
    char c = (char)ch;
    while (*str != '\0') {
        if (*str == c) return (char*)str;
        str++;
    }
    if (c == '\0') return (char*)str;
    return NULL;
}

char* my_strtok(char* str, const char* target){
    static char* next = NULL;
    char* token_start;

    if (str != NULL) {
        next = str;
    }
    if (next == NULL) return NULL;

    while (*next && my_strchr(target, *next) != NULL) {
        next++;
    }
    if (*next == '\0') {
        next = NULL;
        return NULL;
    }

    token_start = next;

    while (*next && my_strchr(target, *next) == NULL) {
        next++;
    }

    if (*next == '\0') {
        next = NULL;
    } else {
        *next = '\0';
        next++;
    }
    return token_start;
}

int main(){
    char myStr[] = "Richard Of York Gave Battle In Vain";
    char * myPtr = my_strtok(myStr, " ");
    while(myPtr != NULL) {
        printf("%s\n", myPtr);
        myPtr = my_strtok(NULL, " ");
    }
}
