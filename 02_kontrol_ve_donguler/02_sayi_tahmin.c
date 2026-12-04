#include <stdio.h>
#include <stdlib.h>
#include <time.h> // Rastgele sayı üretebilmek için zaman kütüphanesini ekliyoruz

int main(void) {
    int tutulan_sayi, tahmin;
    int deneme_sayisi = 0;

    // Rastgele sayı üreteci için seed (tohum) belirleme
    srand(time(NULL));

    // 1 ile 100 arasında rastgele bir sayı seç
    tutulan_sayi = (rand() % 100) + 1;

    printf("=== Sayi Tahmin Oyununa Hos Geldiniz! ===\n");
    printf("1 ile 100 arasinda bir sayi tuttum. Tahmin et bakalim!\n\n");

    // Kullanıcı doğru tahmin edene kadar döngü dönecek
    do {
        printf("Tahmininiz: ");
        scanf("%d", &tahmin);
        deneme_sayisi++;

        if (tahmin < 1 || tahmin > 100) {
            printf("Lutfen 1 ile 100 arasında gecerli bir sayi girin!\n\n");
            continue; // Hatalı girişte deneme sayısını etkilememesi için başa dön
        }

        if (tahmin < tutulan_sayi) {
            printf("Daha BUYUK bir sayi soyle!\n\n");
        } else if (tahmin > tutulan_sayi) {
            printf("Daha KUCUK bir sayi soyle!\n\n");
        } else {
            printf("\nTebrikler! Doğru tahmin ettin.\n");
            printf("Buldugun sayi: %d\n", tutulan_sayi);
            printf("Toplam deneme sayisi: %d\n", deneme_sayisi);
        }

    } while (tahmin != tutulan_sayi);

    return 0;
}