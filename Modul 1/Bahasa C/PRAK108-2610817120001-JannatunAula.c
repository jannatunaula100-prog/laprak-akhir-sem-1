#include <stdio.h>
#include <math.h>

int main() {
int laps = 5;
float distance = 14;
float circumference = distance / laps;
float radius = circumference / (2 * 3.14);

printf("Diketahui:\n");
printf("Pak Dengklek mengelilingi taman = %d putaran\n", laps);
printf("Jarak yang ditempuh Pak Dengklek = %.0f kilometer\n", distance);
printf("Jawaban:\n");
printf("Jari-jari taman yang dikelilingi Pak Dengklek adalah %.2f kilometer\n", radius);

return 0;

}