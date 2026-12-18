#include <stdio.h>

// İşçi Fonksiyon: İki alt diziyi birleştirir
void birlestir(int dizi[], int sol, int orta, int sag) {
    int i, j, k;
    int n1 = orta - sol + 1; // Sol parçanın boyutu
    int n2 = sag - orta;     // Sağ parçanın boyutu

    // Geçici (Temp) diziler oluşturuyoruz (Mecburuz)
    int SolDizi[n1], SagDizi[n2];

    // Verileri geçici dizilere kopyala
    for (i = 0; i < n1; i++)
        SolDizi[i] = dizi[sol + i];
    for (j = 0; j < n2; j++)
        SagDizi[j] = dizi[orta + 1 + j];

    // Şimdi asıl birleştirme (Fermuar mantığı) başlıyor
    i = 0; // SolDizi'nin başı
    j = 0; // SagDizi'nin başı
    k = sol; // Ana dizinin o anki konumu

    while (i < n1 && j < n2) {
        if (SolDizi[i] <= SagDizi[j]) {
            dizi[k] = SolDizi[i]; // Sol küçükse onu al
            i++;
        } else {
            dizi[k] = SagDizi[j]; // Sağ küçükse onu al
            j++;
        }
        k++;
    }

    // Eğer dizilerden birinde eleman artarsa, kalanları olduğu gibi ekle
    while (i < n1) {
        dizi[k] = SolDizi[i];
        i++; k++;
    }
    while (j < n2) {
        dizi[k] = SagDizi[j];
        j++; k++;
    }
}

// Patron Fonksiyon: Bölme işini yönetir
void mergeSort(int dizi[], int sol, int sag) {
    if (sol < sag) {
        // Ortayı bul
        int orta = sol + (sag - sol) / 2;

        // Önce solu parçala ve sırala
        mergeSort(dizi, sol, orta);

        // Sonra sağı parçala ve sırala
        mergeSort(dizi, orta + 1, sag);

        // İkisini birleştir
        birlestir(dizi, sol, orta, sag);
    }
}

int main() {
    int sayilar[] = {38, 27, 43, 3, 9, 82, 10};
    int n = sizeof(sayilar) / sizeof(sayilar[0]);

    printf("Siralanmadan Once: \n");
    for (int i=0; i<n; i++) printf("%d ", sayilar[i]);
    printf("\n");

    mergeSort(sayilar, 0, n - 1);

    printf("Siralandiktan Sonra: \n");
    for (int i=0; i<n; i++) printf("%d ", sayilar[i]);
    printf("\n");

    return 0;
}