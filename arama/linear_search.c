#include <stdio.h>

// Doğrusal Arama Fonksiyonu Lineer Search
int dogrusalArama(int dizi[], int n, int aranan) {
    for (int i = 0; i < n; i++) {
        if (dizi[i] == aranan)
            return i; // bulundu, indeks döndür
    }
    return -1; // bulunamadı
}

int main() {
    int dizi[10] = {12, 7, 3, 9, 15, 20, 5, 2, 10, 18};
    int n = 10;
    int aranan = 15;

    int sonuc = dogrusalArama(dizi, n, aranan);

    if (sonuc != -1)
        printf("%d sayisi dizide %d. indiste bulundu.\n", aranan, sonuc);
    else
        printf("%d sayisi dizide bulunamadi.\n", aranan);

    return 0;
}
