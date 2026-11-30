#include <stdio.h>

int main(void) {
    int yas;

    printf("Yasinizi girin: ");
    scanf("%d", &yas);

    // 1. If-Else Kontrol Yapısı
    if (yas < 0) {
        printf("Hatali bir yas girdiniz!\n");
    } else if (yas < 18) {
        printf("Henuz reşit degilsiniz.\n");
    } else {
        printf("Resitsiniz, sisteme hos geldiniz!\n");
    }

    // 2. For Döngüsü (1'den 5'e kadar sayma)
    printf("\nFor dongusu basliyor:\n");
    for (int i = 1; i <= 5; i++) {
        printf("Adim: %d\n", i);
    }

    // 3. While Döngüsü (Geri sayım)
    printf("\nWhile dongusu ile geri sayim:\n");
    int sayac = 3;
    while (sayac > 0) {
        printf("%d...\n", sayac);
        sayac--;
    }
    printf("Kalkis!\n");

    return 0;
}
