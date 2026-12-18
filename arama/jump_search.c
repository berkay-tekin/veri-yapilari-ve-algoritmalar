#include <stdio.h>
#include <math.h> // sqrt() fonksiyonu için lazım

int jumpSearch(int dizi[], int n, int aranan) {
    // 1. En ideal sıçrama adımını belirle (Karekök n)
    int adim = sqrt(n);

    // Blokların başlangıç ve bitiş noktaları
    int onceki = 0;

    // 2. Sıçrama Döngüsü
    // Dizinin içinde olduğumuz sürece VE baktığımız yer aranan sayıdan küçükse zıpla
    while (dizi[adim - 1] < aranan) { // adim-1 dememizin sebebi indeksin 0'dan baslamasi
        onceki = adim; // Şimdiki yeri kaydet (Geri dönmek için lazım olacak)
        adim += sqrt(n); // Bir blok daha ileri git

        // Eğer zıplaya zıplaya dizinin sonunu geçersek?
        if (onceki >= n) {
            return -1; // Sayı yok demektir
        }
        // Eğer 'adim' diziyi taşarsa, onu dizinin sonuna eşitle
        if (adim > n) {
            adim = n;
        }
    }

    // 3. Linear Search Döngüsü (Geri Vites)
    // 'onceki' konumundan başlayıp, 'adim' konumuna kadar tek tek bak
    while (dizi[onceki] < aranan) {
        onceki++; // Bir adım ileri git

        // Eğer bloğun sonuna geldik veya diziyi bitirdik hala bulamadıysak
        if (onceki == adim || onceki == n) {
            return -1;
        }
    }

    // 4. Final Kontrolü
    // Döngüden çıktık, bakalım bulduk mu?
    if (dizi[onceki] == aranan) {
        return onceki;
    }

    return -1;
}

int main() {
    // Dizi SIRALI olmak zorunda!
    int dizi[] = {0, 1, 1, 2, 3, 5, 8, 13, 21, 34, 55, 89, 144,160,180,200,240,260,300,340,360,370,400,500,600,700,800,};
    int n = sizeof(dizi) / sizeof(dizi[0]);
    int aranan = 55;

    int sonuc = jumpSearch(dizi, n, aranan);

    if (sonuc == -1)
        printf("Sayi bulunamadi.");
    else
        printf("Sayi %d. indekste bulundu.", sonuc);

    return 0;
}