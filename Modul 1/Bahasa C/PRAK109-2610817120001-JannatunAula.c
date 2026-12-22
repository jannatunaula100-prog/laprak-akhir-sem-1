#include <stdio.h>

int main() {
    int troops = 958730;
    int heroes = 5;
    int troops_per_hero = troops / heroes;

    printf("Diketahui:\n");
    printf("Jumlah pasukan yang dibawa Yu Zhong = %d pasukan\n", troops);
    printf("Jumlah pahlawan = %d\n", heroes);

    printf("Jawaban:\n");
    printf("Jumlah pasukan yang harus dikalahkan setiap pahlawan adalah %d pasukan\n", troops_per_hero);

    return 0;
}