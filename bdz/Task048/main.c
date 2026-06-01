#include <stdio.h>

void swap (int *a, int *b){
    *a = *a ^ *b;
    *b = *a ^ *b;
    *a = *a ^ *b;
}

int main(){
    int a = 6;
    int b = 7;
    int *aa = &a;
    int *bb = &b;
    swap(aa,bb);
    printf("%d",b);
    return 0;
}