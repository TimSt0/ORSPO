#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(){
    char myStr[] = "Richard Of York Gave Battle In Vain";
    char * myPtr = strtok(myStr, " ");
    while(myPtr != NULL) {
        printf("%s\n", myPtr);
        myPtr = strtok(NULL, " ");
    }
}
