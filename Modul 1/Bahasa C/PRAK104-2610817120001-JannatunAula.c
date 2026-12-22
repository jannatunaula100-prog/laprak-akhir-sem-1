#include <stdio.h>

int main() {
    float price_a = 400000;
    float price_b = 350000;

    float discounted_price_a = price_a - (price_a * 0.13);
    float discounted_price_b = price_b - (price_b * 0.21);

    printf("Harga sepatu A adalah %.0f\n", price_a);
    printf("Harga sepatu B adalah %.0f\n", price_b);
    printf("Sepatu A mendapat diskon 13%% sehingga harga menjadi %.0f\n", discounted_price_a);
    printf("Sepatu B mendapat diskon 21%% sehingga harga menjadi %.0f\n", discounted_price_b);

    return 0;
}