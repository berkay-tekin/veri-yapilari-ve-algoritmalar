#include <stdio.h>

// Insertion Sort fonksiyonu: diziyi küçükten büyüğe sıralar
void insertionSort(int dizi[], int n) {
    int i, j, temp;

    for (i = 1; i < n; i++) {
        temp = dizi[i];
        j = i - 1;

        // temp değerinden büyük elemanları sağa kaydır
        while (j >= 0 && dizi[j] > temp) {
            dizi[j + 1] = dizi[j];
            j--;
        }
        dizi[j + 1] = temp;
    }
}

// Diziyi yazdırma fonksiyonu
void yazdir(int dizi[], int n) {
    for (int i = 0; i < n; i++) printf("%d ", dizi[i]);
    printf("\n");
}

int main() {
    int dizi[10] = {5, 2, 9, 1, 5, 6, 3, 7, 4, 0};
    int n = 10;

    printf("Orijinal dizi:\n");
    yazdir(dizi, n);

    insertionSort(dizi, n);

    printf("\nInsertion Sort sonrasi:\n");
    yazdir(dizi, n);
    return 0;
}
