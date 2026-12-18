#include <stdio.h>

// Heapify fonksiyonu: i indisine göre alt ağacı düzenler
void heapify(int dizi[], int n, int i) {
    int enBuyuk = i;        // kökü en büyük olarak kabul et
    int sol = 2 * i + 1;    // sol çocuk
    int sag = 2 * i + 2;    // sağ çocuk

    // Sol çocuk kökten büyükse
    if (sol < n && dizi[sol] > dizi[enBuyuk])
        enBuyuk = sol;

    // Sağ çocuk da daha büyükse
    if (sag < n && dizi[sag] > dizi[enBuyuk])
        enBuyuk = sag;

    // En büyük kök değilse, yer değiştir
    if (enBuyuk != i) {
        int temp = dizi[i];
        dizi[i] = dizi[enBuyuk];
        dizi[enBuyuk] = temp;

        // Alt ağaç için tekrar heapify çağır
        heapify(dizi, n, enBuyuk);
    }
}

// Heap Sort algoritması
void heapSort(int dizi[], int n) {
    // 1- Max-Heap oluştur
    for (int i = n / 2 - 1; i >= 0; i--)
        heapify(dizi, n, i);

    // 2- Elemanları teker teker kökten sona taşı
    for (int i = n - 1; i > 0; i--) {
        int temp = dizi[0];
        dizi[0] = dizi[i];
        dizi[i] = temp;

        // Kalan kısmı yeniden düzenle
        heapify(dizi, i, 0);
    }
}

void diziYazdir(int dizi[], int n) {
    for (int i = 0; i < n; i++)
        printf("%d ", dizi[i]);
    printf("\n");
}

int main() {
    int dizi[] = {4, 10, 3, 5, 1};
    int n = sizeof(dizi) / sizeof(dizi[0]);

    printf("Orijinal dizi: ");
    diziYazdir(dizi, n);

    heapSort(dizi, n);

    printf("Heap Sort sonrasi dizi: ");
    diziYazdir(dizi, n);

    return 0;
}