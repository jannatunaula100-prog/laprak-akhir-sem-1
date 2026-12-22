#include <stdio.h>

int main() {
    int a = 4;
    int b = 8;
    int c = 3;

    printf("Variabel a bernilai %d\n", a);
    printf("Variabel b bernilai %d\n", b); 
    printf("Variabel c bernilai %d\n", c);

    if (a == b) {
        printf("Apakah a sama dengan b? Jawabannya 1\n");
    } else {
        printf("Apakah a sama dengan b? Jawabannya 0\n");
    }

    if (b > c) {
        printf("Apakah b lebih besar dari c? Jawabannya 1\n");
    } else {
        printf("Apakah b lebih besar dari c? Jawabannya 0\n");
    }

    if (a != b) {
        printf("Apakah a tidak sama dengan b? Jawabannya 1\n");
    } else {
        printf("Variabel a lebih kecil dari variabel b\n");
    }
    return 0;

}