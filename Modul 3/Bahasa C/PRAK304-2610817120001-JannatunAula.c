#include <stdio.h>

int main() {
    int N;

    printf("Input number: ");
    scanf("%d", &N);

    if (N >= 100) {
        printf("Anda Menginput Melebihi Limit Bilangan\n");
    }
    else if (N == 0) {
        printf("Nol\n");
    }
    else if (N <= 9) {
        printf("Satuan\n");
    }
    else if (N <= 19) {
        printf("Belasan\n");
    }
    else {
        printf("Puluhan\n");
    }

    return 0;
}