#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define SIZE 10

int main(){
    // 버블 정렬
    int num[SIZE];
    int temp;
    srand(time(NULL));

    for (int i = 0; i < SIZE; i++) num[i] = rand() % 101;

    for (int i = 0; i < SIZE; i++) printf("%3d ", num[i]);
    printf("\n");

    for (int j = SIZE - 1; j > 0; j--){
        for (int i = 1; i <= j; i++){
            int swapped = 0;
            if (num[i] < num[i - 1]){
                temp = num[i - 1];
                num[i - 1] = num[i];
                num[i] = temp;
                swapped = 1;
            }
            if (swapped == 0) break;
        }
    }

    for (int i = 0; i < SIZE; i++) printf("%3d ", num[i]);
    printf("\n");

    return 0;
}