#include <stdio.h>

int main() {
    int a, b, i, j, x, y;
    float part_one, part_two, part_three, result;

    printf(" a: ");
    scanf("%d", &a);

    printf(" b: ");
    scanf("%d", &b);

    printf(" i: ");
    scanf("%d", &i);

    printf(" j: ");
    scanf("%d", &j);

    printf(" x: ");
    scanf("%d", &x);

    printf(" y: ");
    scanf("%d", &y);

    part_one = a - b;
    part_two = (float)i / j;
    part_three = x + y;

    result = part_one * part_two - part_three;

    printf("%.3f\n", result);

    return 0;
}