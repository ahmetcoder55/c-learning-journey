#include <stdio.h>

int main(void) {
    float vize, final, ortalama;

    printf("--- Not Hesaplama Programi ---\n");
    printf("Vize notunuzu girin (0-100): ");
    scanf("%f", &vize);

    printf("Final notunuzu girin (0-100): ");
    scanf("%f", &final);

    // Vizenin %40'ı, finalin %60'ı alınır
    ortalama = (vize * 0.4f) + (final * 0.6f);

    printf("\nGenel Ortalamaniz: %.2f\n", ortalama);

    if (ortalama >= 50.0f) {
        printf("Tebrikler, dersten gectiniz!\n");
    } else {
        printf("Maalesef dersten kaldiniz, sonraki donem tekrar bekleriz.\n");
    }

    return 0;
}