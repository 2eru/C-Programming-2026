#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

void exerc1();
void exerc2();
void exerc3();
void exerc4();
void exerc5();
void printStar();

int main(){
    // exerc1();
    // exerc2();
    // exerc3();
    // exerc4();
    // exerc5();
    printStar();

    return 0;
}

void exerc1() {
    int n, r, abs_r;
    double x;
    x = 1.0;
    printf("input n, r: ");
    scanf("%d %d", &n, &r);

    if (r < 0) abs_r = -r; 
    else abs_r = r;

    for (int i = 0; i < abs_r; i++) {
        x *= n;
    }
    if (r < 0) x = 1.0 / x;

    printf("%d의 %d승은 %.2f입니다.", n, r, x);
}

void exerc2() {
    int n, result = 1;
    
    printf("input n: ");
    scanf("%d", &n);

    for (int i = n; i > 0; i--) result *= i;

    printf("%d factorial은 %d입니다.", n, result);
}

void exerc3() {
    int n, n_1, n_2, result;
    n_2 = 0;
    n_1 = 1;

    printf("input n: ");
    scanf("%d", &n);

    if (n == 0)result = n_2;
    else if (n == 1) result = n_1;
    else {
        for (int i = 2; i <= n; i++) {
            result = n_1 + n_2;
            n_2 = n_1;
            n_1 = result;
        }
    }
    printf("%d번째 수는 %d입니다.", n, result);
}

void exerc4() {
    int sum;
    double avg;
    int score;
    int i = 0;

    while (1) {
        printf("input score: ");
        scanf("%d", &score);

        if (score == -1) break;

        // if (score == -1) continue;
        
        sum += score;
        i++;
        
        printf("run\n");
    }
    avg = sum / (double)i;
    printf("average: %.2f\n", avg);
}

void exerc5() {
    char star = '*';
    int line;

    printf("input line: ");
    scanf("%d", &line);

    for (int i = 0; i < line; i++) {
        int star_count = i * 2 + 1;
        for (int j = 0; j < star_count; j++) printf("%c", star);
        printf("\n");
    }
}

void printStar(void){
    char star = '*';
    int line;
    printf("input line : ");
    scanf("%d", &line);
    for(int i=0;i<line;i++){
        int space_count = line - 1 - i;
        int star_count = i * 2 + 1;
        for(int j=0;j<space_count;j++) printf(" ");
        for(int j=0;j<star_count;j++) printf("%c", star);
        printf("\n");
    }
}