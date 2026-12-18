#include <iostream>
#include <cmath>

int main() {
    double getiri_tablosu[5][5];
    double baslangic_bakiyesi ;
    printf("Faize yatirilacak olan tutari giriniz : ");
    scanf("%lf",&baslangic_bakiyesi);
    double faiz = 1.050;

    for(int i = 0 ; i < 5 ; i++) {
        for(int j = 0 ; j < 5 ; j++){
            getiri_tablosu[j][i] = (baslangic_bakiyesi * pow(faiz,j+1));
        }
        faiz += 0.005 ;
    }

    for(int i = 0 ; i < 5 ; i++){
        for(int j = 0 ; j < 5 ; j++){
            printf("%.2lf ",getiri_tablosu[i][j]);
        }
        printf("\n");
    }
    return 0;
}
