#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define SIZE 100

void swap(int* a, int* b);
void inputRandomArray(int arr[], int size);
void sortArray(int arr[], int size);
void printArray(int arr[], int size);

int main()
{
    int number[SIZE] = {0};
    srand(time(NULL));

    inputRandomArray(number, SIZE);
    sortArray(number, SIZE);
    printArray(number, SIZE);

    return 0;
}

void swap(int* a, int* b){
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
}

void inputRandomArray(int arr[], int size){
    for(int i = 0; i < size; i++){
        arr[i] = (rand() % 100) + 1;
    }
}

void sortArray(int arr[], int size){
    int most;
    for(int i = 0; i < size - 1; i++){
        most = i;
        for(int j = i + 1; j < size; j++){
            if(arr[most] > arr[j]) most = j;
        }
        swap(&arr[i], &arr[most]);
    }
}

void printArray(int arr[], int size){
    for(int i = 0; i < size; i++){
        printf("%5d\t", arr[i]);
        if((i + 1) % 10 == 0) printf("\n");
    }
}