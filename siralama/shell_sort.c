#include <stdio.h>

// Shell Sort fonksiyonu

void shellSort(int dizi[], int n) {
    for (int gap = n / 2; gap > 0; gap /= 2) { // gap degerini hesaplama
        for (int i = gap; i < n; i++) {
            int temp = dizi[i];
            int j;
            for (j = i; j >= gap && dizi[j - gap] > temp; j -= gap) {
                dizi[j] = dizi[j - gap];
            }
            dizi[j] = temp;
        }
    }
}

void yazdir(int dizi[], int n) {
    for (int i = 0; i < n; i++) printf("%d ", dizi[i]);
    printf("\n");
}

int main() {
    int dizi[10] = {12, 34, 54, 2, 3, 7, 9, 1, 5, 11};
    int n = 10;

    printf("Orijinal dizi:\n");
    yazdir(dizi, n);

    shellSort(dizi, n);

    printf("\nShell Sort sonrasi:\n");
    yazdir(dizi, n);
    return 0;
}
