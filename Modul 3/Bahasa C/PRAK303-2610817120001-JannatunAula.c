#include <stdio.h>

int main() {
    int N;
    char result[10];

    printf("Input value N: ");
    scanf("%d", &N);

    if (N > 0) {
        printf("positif\n");
    }
    else if (N < 0) {
        printf("negatif\n");
    }
    else {
        printf("nol\n");
    }

    return 0;
}