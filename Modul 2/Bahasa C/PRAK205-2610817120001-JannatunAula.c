#include <stdio.h>
#include <math.h>

int main() {
    int side_A, side_B;
    float side_C;

    printf("Input side A: ");
    scanf("%d", &side_A);

    printf("Input side B: ");
    scanf("%d", &side_B);

    side_C = sqrt((side_B * side_B) - (side_A * side_A));

    float Base = side_C;
    float Height = side_A;
    float Circumference = side_A + side_B + side_C;
    float Wide = 0.5 * Base * Height;

    printf("Alas: %d cm\n", (int)Base);
    printf("Tinggi: %d cm\n", (int)Height);
    printf("Keliling: %d cm\n", (int)Circumference);
    printf("Luas: %d cm²\n", (int)Wide);
    return 0;
}