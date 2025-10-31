/*Bu program, sabit boyutlu (statik) diziler kullanarak tek, iki ve üç boyutlu diziler oluşturur.
Kullanıcıdan boyut bilgileri alınır ve diziler rastgele sayılarla doldurularak ekrana yazdırılır.*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define MAX 100

void tekBoyutluDizi();
void ikiBoyutluDizi();
void ucBoyutluDizi();

int main(){

    srand(time(NULL));

    tekBoyutluDizi();
    ikiBoyutluDizi();
    ucBoyutluDizi();

}

void tekBoyutluDizi(){

    int elemansayisi;
    printf("Tek Boyutlu Dizinin Eleman Sayısı: ");
    scanf("%d", &elemansayisi);

    int dizi[MAX];

    for(int i=0 ; i<elemansayisi ; i++){
        
       dizi[i] = rand() % 100;
       printf("\nTek Boyutlu Dizinin %d. Elemanı: %d",i+1 ,dizi[i]);
    }
}

void ikiBoyutluDizi(){

    int satir_sayisi, sutun_sayisi;
    printf("\n\nİki Boyutlu Dizinin Satır Sayısı: ");
    scanf("%d", &satir_sayisi);
    printf("İki Boyutlu Dizinin Sütun Sayısı: ");
    scanf("%d", &sutun_sayisi);

    int dizi[MAX][MAX];

    for(int i=0 ;  i<satir_sayisi ; i++){
        for(int j=0 ; j<sutun_sayisi ; j++){
            
            dizi[i][j] = rand() % 100;
            printf("\nİki Boyutlu Dizinin %d. Satırının %d. Sütunundaki Eleman: %d" ,i+1 ,j+1 ,dizi[i][j]);

            if(j == sutun_sayisi-1){
                printf("\n");
            }
        }
    }
}

void ucBoyutluDizi(){

    int satir_sayisi, sutun_sayisi, derinlik;
    printf("\n\nÜç Boyutlu Dizinin Satır Sayısı: ");
    scanf("%d", &satir_sayisi);
    printf("Üç Boyutlu Dizinin Sütun Sayısı: ");
    scanf("%d", &sutun_sayisi);
    printf("Üç Boyutlu Dizinin Derinliği: ");
    scanf("%d", &derinlik);

    int dizi[MAX][MAX][MAX];

    for(int i=0 ;  i<satir_sayisi ; i++){
        for(int j=0 ; j<sutun_sayisi ; j++){
            for(int k=0 ; k<derinlik ; k++){
            
            dizi[i][j][k] = rand() % 100;
            printf("\nÜç Boyutlu Dizinin %d. Satırının %d. Sütununun %d. Derinlikteki Elemanı: %d" ,i+1 ,j+1 ,k+1 ,dizi[i][j][k]);

            if(k == derinlik-1){
                printf("\n");

               }
            }
        }
    }
}   
