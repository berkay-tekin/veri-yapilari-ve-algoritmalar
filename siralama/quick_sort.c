#include <stdio.h>

// Elemanları pivot'a göre yerleştirir
int partition(int dizi[], int sol, int sag) {
    int pivot = dizi[sag];  // son elemanı pivot seç
    int i = sol - 1;        // küçük elemanların son indeksini tutar

    for (int j = sol; j < sag; j++) {
        if (dizi[j] < pivot) {
            i++;
            int temp = dizi[i];
            dizi[i] = dizi[j];
            dizi[j] = temp;
        }
    }

    // pivot'u doğru yere al
    int temp = dizi[i + 1];
    dizi[i + 1] = dizi[sag];
    dizi[sag] = temp;

    return i + 1; // pivot’un yeni konumu
}

// Quick Sort fonksiyonu
void quickSort(int dizi[], int sol, int sag) {
    if (sol < sag) {
        int pivotIndex = partition(dizi, sol, sag);
        quickSort(dizi, sol, pivotIndex - 1);
        quickSort(dizi, pivotIndex + 1, sag);
    }
}

// Dizi yazdır
void diziYazdir(int dizi[], int n) {
    for (int i = 0; i < n; i++)
        printf("%d ", dizi[i]);
    printf("\n");
}

int main() {
    int dizi[] = {8, 3, 1, 7, 0, 10, 2};
    int n = sizeof(dizi) / sizeof(dizi[0]);

    printf("Orijinal dizi: ");
    diziYazdir(dizi, n);

    quickSort(dizi, 0, n - 1);

    printf("Quick Sort sonrasi: ");
    diziYazdir(dizi, n);

    return 0;
}
