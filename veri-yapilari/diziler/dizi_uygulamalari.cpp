#include <iostream>

int main() {
// SELECTION SIRALAMA
    int a[] = {7, 1, 3, 8, 0, 9, 6, 4};
    int temp;
    for(int i=0 ; i< (sizeof(a) / sizeof(*a)) - 1 ; i++){
        int minIndex = i ;
        for(int j = i+1 ; j < (sizeof(a) / sizeof(*a)) ; j++){
            if(a[j]<a[minIndex]){
                minIndex = j ;
            }
        }
        if(minIndex != i ){
            temp = a[i] ;
            a[i] = a[minIndex] ;
            a[minIndex] = temp ;
        }
    }

    printf("Dizinin Sirali Hali : \n");
    for (int i = 0; i <= 7; i++) {
        printf("%d ", a[i]);
    }

//IKILI ARAMA
    int b[] = {5, 8, 12, 15, 15, 17, 23, 25, 27};
    int eleman_sayisi = sizeof(b) / sizeof(b[0]);
    int aranan_deger = 25;

    // İkili arama için sol ve sağ indeksleri belirliyoruz
    int sol = 0, sag = eleman_sayisi - 1;
    int sonuc = -1;  // Öğeyi bulamadığımızda -1 dönecek

    while (sol <= sag) {
        int ortanca = sol + (sag - sol) / 2; // Ortadaki öğeyi buluyoruz

        if (b[ortanca] == aranan_deger) {
            sonuc = ortanca;
            break;
        } else if (b[ortanca] > aranan_deger) {
            sag = ortanca - 1;
        } else {
            sol = ortanca + 1;
        }
    }
    if (sonuc == -1) {
        printf("\nAranan Deger Dizide Mevcut Degil !!!!");
    } else {
        printf("\nAranan Deger Dizide %d Numarali Indiste Bulunuyor ", sonuc);
    }

//Sirali Arama
    for (int i = 0; i < (sizeof b / sizeof(b[0])); i++) {
        if (aranan_deger == b[i]) {
            printf("\nAranan Deger Dizide %d Numarali Indiste Bulunuyor \n", i);
            break;
        }
    }

    // Insertion Sort
    int dizi[10] = {12, 4, 3, 1, 15, 45, 33, 21, 10, 2};
    int size = sizeof(dizi) / sizeof(*dizi);

    for (int k = 1; k < size; k++) {
        int temp = dizi[k];
        int j = k - 1;
        while (j >= 0 && temp < dizi[j]) {
            dizi[j + 1] = dizi[j];
            j = j - 1;
        }
        dizi[j + 1] = temp;
    }
    printf("Dizinin Sirali Hali : \n");
    for (int i = 0; i <= 9; i++) {
        printf("%d ", dizi[i]);
    }

// BUBLE SORT
    int diziB[10] = {10,2,0,14,43,25,18,1,5,45};
    int sizeB = sizeof(diziB) / sizeof(*diziB) ;

    for(int i = 0 ; i < sizeB-1 ; i++){
        for(int j = 0 ; j < sizeB - 1 - i ; j++){
            if(diziB[j] > diziB[j+1]) {
                int tempB = diziB[j];
                diziB[j] = diziB[j+1];
                diziB[j+1] = tempB ;

            }
        }
    }
    printf("\n");
    for(int i = 0 ; i < sizeB ; i++ ){
        printf("%d ",diziB[i]);
    }


    return 0;
}