#include <stdio.h>

// Bubble Sort fonksiyonu: diziyi küçükten büyüğe sıralar
void bubbleSort(int dizi[], int n) {
    int temp;

    for (int k = 0; k < n - 1; k++) {// Her turda bir eleman yerine oturur
        for (int i = 0; i < n - 1 - k; i++) {
            if (dizi[i] > dizi[i + 1]) {
                // Yan yana olan iki eleman yer değiştirir
                temp = dizi[i];
                dizi[i] = dizi[i + 1];
                dizi[i + 1] = temp;

            }
        }
    }
}

// Diziyi ekrana yazdırma fonksiyonu
void yazdir(int dizi[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", dizi[i]);
    }
    printf("\n");
}

int main(void) {
    int dizi[20] = {3, 7, 2, 5, 1, 9, 6, 8, 12, 10, 11, 15, 16, 0, 22, 41, 33, 30, 21, 20};
    int n = 20;

    printf("Orijinal dizi:\n");
    yazdir(dizi, n);

    // Sıralama işlemi
    bubbleSort(dizi, n);

    printf("\nKucukten buyuge siralanmis dizi:\n");
    yazdir(dizi, n);

    return 0;
}
