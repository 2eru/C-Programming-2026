#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define SIZE 10

int main(){
    // int num[SIZE];
    // srand(time(NULL));
    // for (int i = 0; i < SIZE; i++) num[i] = rand() % 101;
    // for (int i = 0; i < SIZE; i++){
    //     if (i % 10 == 0) printf("\n");
    //     printf("%3d ", num[i]);
    // }

    
    // 학생 점수 관리하기
    int score[SIZE];
    int max, min, average = 0;
    srand(time(NULL));
    for (int i = 0; i < SIZE; i++) score[i] = rand() % 101;
    
    max = score[0];
    min = score[0];
    for (int i = 0; i < SIZE; i++){
        if (score[i] > max) max = score[i];
        if (score[i] < min) min = score[i];
    }

    for (int i = 0; i < SIZE; i++) average += score[i];
    average /= SIZE;

    for (int i = 0; i < SIZE; i++) printf("%3d ", score[i]);
    printf("\n");

    printf("Max: %d\n", max);
    printf("Min: %d\n", min);
    printf("Average: %d\n", average);

    return 0;
}