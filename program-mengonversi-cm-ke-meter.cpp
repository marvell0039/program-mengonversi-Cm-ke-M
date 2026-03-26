#include <stdio.h>

int main() {
    float cm, meter;

    printf("Masukkan panjang (cm): ");
    scanf("%f", &cm);

    meter = cm / 100;

    printf("Hasil dalam meter: %.2f\n", meter);

    return 0;
}