/*Bu program, malloc() ve free() fonksiyonlarını kullanarak dinamik bellek üzerinde tek, iki ve üç boyutlu diziler oluşturur.
Her boyut için rastgele değerler atanır ve belleğin serbest bırakılması (free) doğru sırada yapılır.*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void tekBoyutluDizi();
void ikiBoyutluDizi();
void ucBoyutluDizi();

int main(){

    srand(time(NULL));

    //tekBoyutluDizi();
    //ikiBoyutluDizi();
    ucBoyutluDizi();

}

void tekBoyutluDizi(){

    int elemansayisi;
    printf("Tek Boyutlu Dizinin Eleman Sayısı: ");
    scanf("%d" ,&elemansayisi);

    int *dizi = (int*)malloc(sizeof(int) * elemansayisi);

    for (int i=0 ; i<elemansayisi ; i++){

        dizi[i] = rand() % 100;
        printf("\nTek Boyutlu Dizinin %d. Elemanı: %d" ,i+1 ,dizi[i]);
    }

    free(dizi);
}

void ikiBoyutluDizi(){

    int satir_sayisi, sutun_sayisi;
    printf("İki Boyutlu Dizinin Satır Sayısı: ");
    scanf("%d" ,&satir_sayisi);
    printf("İki Boyutlu Dizinin Sütun Sayısı: ");
    scanf("%d" ,&sutun_sayisi);

    int **dizi = (int**)malloc(sizeof(int*) * satir_sayisi);
    for(int i=0 ; i<satir_sayisi ; i++){
        dizi[i] = (int*)malloc(sizeof(int) * sutun_sayisi);
    }

    for(int i=0 ; i<satir_sayisi ; i++){
        for(int j=0 ; j<sutun_sayisi ; j++){

            dizi[i][j] = rand() % 100;
            printf("\nİki Boyutlu Dizinin %d. Satırının %d. Sütunundaki Eleman: %d",i+1 ,j+1 ,dizi[i][j]);

            if(j == sutun_sayisi-1){
                printf("\n");
            }
        }
    }

    for(int i=0 ; i<satir_sayisi ; i++){
        free(dizi[i]);
    }

    free(dizi);
}

void ucBoyutluDizi(){

    int satir_sayisi, sutun_sayisi, derinlik;
    printf("Üç Boyutlu Dizinin Satır Sayısı: ");
    scanf("%d" ,&satir_sayisi);
    printf("Üç Boyutlu Dizinin Sütun Sayısı: ");
    scanf("%d" ,&sutun_sayisi);
    printf("Üç Boyutlu Dizinin Derinliği: ");
    scanf("%d" ,&derinlik);

    int ***dizi = (int***)malloc(sizeof(int**) * satir_sayisi);

    for(int i=0 ; i<satir_sayisi ; i++){       
        dizi[i] = (int**)malloc(sizeof(int*) * sutun_sayisi);
    }

    for(int i=0 ; i<satir_sayisi ; i++){
        for(int j=0 ; j<sutun_sayisi ; j++){
            dizi[i][j] = (int*)malloc(sizeof(int) * derinlik);
        }
    }

    for(int i=0 ; i<satir_sayisi ; i++){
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

    for(int i=0 ; i<satir_sayisi ; i++){
        for(int j=0 ; j<sutun_sayisi ; j++){
            free(dizi[i][j]);
        }
    }

    for(int i=0 ; i<satir_sayisi ; i++){
        free(dizi[i]);
    }

    free(dizi);
}