//Bu program, iki boyutlu bir dizinin (3x4) elemanlarını sırasıyla doldurur ve her bir elemanı satır ve sütun indeksleriyle birlikte ekrana yazdırır.

#include <stdio.h>

int main(){

    int dizi[3][4];

    int satir = sizeof(dizi) / sizeof(dizi[0]);
    int sutun = sizeof(dizi[0]) / sizeof(dizi[0][0]);

    int eleman = 1;

    for (int i = 0 ; i < satir ; i++ ){
        for (int j = 0 ; j < sutun ; j++){
            
            dizi[i][j] = eleman;
            eleman ++;
        }
    }

        for (int i = 0 ; i < satir ; i++ ){
            for (int j = 0 ; j < sutun ; j++){

            printf("Dizinin %d 'inci satırının %d 'inci elemanı %d 'dir\n",i ,j ,dizi[i][j]);
        }
    }
}