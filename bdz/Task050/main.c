#include <stdio.h>
#include <time.h>
#include <stdlib.h>

void randomgen(double **arr, int x, int y, double maxVal) {
    if (x < 0 || y < 0) return;
    for (int i = 0; i < y; i++ ){
        for (int j = 0; j < x; j++){
            arr[i][j] = (double)rand() / RAND_MAX * maxVal;
        }
    }
}

void printt(double **arr, int x, int y) {
    for (int i = 0; i < y; i++){
        for (int j = 0; j < x; j++){
            printf("%f ",arr[i][j]);
        }
        printf("\n");
    }
}

double maxValue(double **arr, int x, int y){
    double max = arr[0][0];
    for (int i = 0; i < y; i++){
        for (int j = 0; j < x; j++){
            if (arr[i][j] > max) max = arr[i][j];
        }
    }
    return max;
}

int main(){
    srand(time(NULL));
    int x;
    int y;
    scanf("%d",&x);
    scanf("%d",&y);
    double **arr = (double**)malloc(sizeof(double*)*y);
    for (int i = 0; i < y; i++){
        arr[i] = (double*)malloc(sizeof(double)*x);
    }
    randomgen(arr,x,y,100.0);
    printt(arr,x,y);
    printf("\n%f \n",maxValue(arr,x,y));
    return 0;
}