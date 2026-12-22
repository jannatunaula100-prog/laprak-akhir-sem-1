#include <stdio.h>

int main () {
    int r, t;
    float phi = 22.0 / 7.0;
    float volume, luas, keliling;

    printf("Input the radius: ");
    scanf("%d", &r);

    printf("Input the height: ");
    scanf("%d", &t);

    volume = phi * r * r * t;
    luas = 2 * phi * r * (r + t);
    keliling = 2 * phi * r;

    printf("Volume = %.2f\n", volume);
    printf("Luas = %.2f\n", luas);
    printf("Keliling = %.2f\n", keliling);

    return 0;
}