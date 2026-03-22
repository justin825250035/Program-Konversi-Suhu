#include <stdio.h>

int main() {
    float c, r, f;

    printf(" KONVERSI SUHU \n");
    printf("Input Suhu Celcius: ");
    scanf("%f", &c);

    r = c * 0.8;
    f = (c * 1.8) + 32;

    printf("\nHasil Konversi:\n");
    printf("Reamur    : %.2f\n", r);
    printf("Fahrenheit: %.2f\n", f);

    return 0;
}