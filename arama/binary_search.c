#include <stdio.h>

// Binary Search fonksiyonu (Iteratif)
int ikiliArama(int dizi[], int n, int aranan) {
    int sol = 0, sag = n - 1;

    while (sol <= sag) {
        int orta = (sol + sag) / 2;

        if (dizi[orta] == aranan)
            return orta; // bulundu
        else if (dizi[orta] < aranan)
            sol = orta + 1; // sağ yarıya bak
        else
            sag = orta - 1; // sol yarıya bak
    }
    return -1; // bulunamadı
}

int main() {
    int dizi[10] = {2, 5, 7, 9, 12, 15, 18, 20, 25, 30};
    int n = 10;
    int aranan = 18;

    int sonuc = ikiliArama(dizi, n, aranan);

    if (sonuc != -1)
        printf("%d sayisi dizide %d. indiste bulundu.\n", aranan, sonuc);
    else
        printf("%d sayisi dizide bulunamadi.\n", aranan);

    return 0;
}
