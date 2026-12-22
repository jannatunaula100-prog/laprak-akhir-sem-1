#include <stdio.h>

int main() {
    int side1 = 4;
    int side2 = 5;
    int side3 = 7;

    int perimeter = side1 + side2 + side3;
    int price_per_meter = 85000;
    int cost = perimeter * price_per_meter;

    printf("Panjang segitiga berturut-turut adalah %d, %d, %d\n", side1, side2, side3);
    printf("Keliling Tanah Pak Dengklek adalah %d\n", perimeter);
    printf("Harga per meter adalah %d\n", price_per_meter);
    printf("Biaya yang diperlukan Pak Dengklek adalah : Rp %d\n", cost);

    return 0;
}