/*Bu program, üst üçgensel (upper triangular) bir matrisi tek boyutlu bir dizi içinde saklar.
Yalnızca matrisin üst kısmı bellekte tutulur ve indeks hesaplama formülüyle elemanlara erişilir.
Alt üçgen kısım varsayılan olarak 0 kabul edilir.*/

#include <stdio.h>
#include <stdlib.h>
#define MAX 100

void matrisAl(int matris[], int boyut);
int matrisYazdir(int i, int j, int boyut);

int main(){

    int matris[MAX];
    int boyut;

    printf("Matrisin Boyutu: ");
    scanf("%d", &boyut);

    printf("\nOluşturmak İstediğiniz Üst Üçgen Matrisi Giriniz: ");
    matrisAl(matris, boyut);

    int i, j;
    printf("\nYazdırmak İstediğiniz Indexi Giriniz: ");
    scanf("%d %d", &i, &j);

    int a = matrisYazdir(i, j, boyut);

    if(a == -2){
        printf("\nHatalı Index");
    }
    else if(a == -1){
        printf("\n0");
    }
    else{
        printf("\nMatris[%d][%d]: %d", i, j, matris[a]);
    }
}

void matrisAl(int matris[], int boyut){

    int k;

    if((boyut * (boyut + 1)) / 2 > MAX){
        printf("\nMatris Boyutu Belleğe Sığmıyor!");
        exit(-1);
    }

    else{
        for(int i = 0; i < boyut; i++){
            k = (i* (2*boyut-i+1)) /2; // Üst üçgen için eleman dizisi başlama noktası
            for(int j=i ; j<boyut ; j++){
                scanf("%d", &matris[k + (j - i)]);
            }
        }
    }
}

int matrisYazdir(int i, int j, int boyut){

    if(i < 0 || i >= boyut || j < 0 || j >= boyut){
        return -2; // Hatalı Index
    }

    else if(j >= i){
        return (i * (2 * boyut - i + 1)) / 2 + (j - i);
    }

    else return -1; // Alt üçgen kısmı, yani değer 0
}
