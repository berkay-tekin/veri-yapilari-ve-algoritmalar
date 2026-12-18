#include <stdio.h>

// Selection Sort fonksiyonu: küçükten büyüğe sıralar
void selectionSort(int dizi[], int n) {
    int i, j, min, temp;
    // dizinin elemanlari tek tek ele alinir
    for (i = 0; i < n - 1; i++) {
        min = i; // en küçük elemanın indeksi
        // ele alinan eleman diger elemanlarla karsilastirilarak kucuk olanla yer degistirilir
        for (j = i + 1; j < n; j++) {
            if (dizi[j] < dizi[min])
                min = j;
        }

        // yer değiştir
        temp = dizi[i];
        dizi[i] = dizi[min];
        dizi[min] = temp;
    }
}
// dizi yazdirma islemi
void yazdir(int dizi[], int n) {
    for (int i = 0; i < n; i++) printf("%d ", dizi[i]);
    printf("\n");
}

int main() {
    int dizi[10] = {29, 10, 14, 37, 14, 3, 5, 18, 1, 8};
    int n = 10;

    printf("Orijinal dizi:\n");
    yazdir(dizi, n);

    selectionSort(dizi, n);

    printf("\nSelection Sort sonrasi:\n");
    yazdir(dizi, n);
    return 0;
}
