#include <stdio.h>
#include <time.h>
#include <stdlib.h>

void randomgen(double *arr, int size, double maxVal) {
    if (size < 0) return;
    for (int i = 0; i < size; i++ ){
        arr[i] = (double)rand() / RAND_MAX * maxVal;
    }
}

void printt(double *arr, int size) {
    for (int i = 0; i < size; i++){
        printf("%f ",arr[i]);
    }
}

double maxValue(double *arr, int size){
    double max = arr[0];
    for (int i = 0; i < size; i++){
        if (arr[i] > max) max = arr[i];
    }
    return max;
}

int main(){
    srand(time(NULL));
    int n;
    scanf("%d",&n);
    double *arr = (double*)malloc(sizeof(double)*n);
    randomgen(arr,n,100.0);
    printt(arr,n);
    printf("\n%f \n",maxValue(arr,n));
    return 0;
}