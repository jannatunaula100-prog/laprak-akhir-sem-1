#include <stdio.h>

int main() {
    int seconds, hour, minute, day, residual;

    printf("Input the number of seconds: ");
    scanf("%d", &seconds);

    hour = seconds / 3600;
    residual = seconds % 3600;

    minute = residual / 60;
    seconds = residual % 60;

    if (hour >= 24) {
        day = hour / 24;
        hour = hour % 24;

        printf("%d hari %02d:%02d:%02d\n", day, hour, minute, seconds);
    }
    else {
        printf("%02d:%02d:%02d\n", hour, minute, seconds);
    }

    return 0;
}