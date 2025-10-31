/*Bu program, alt üçgensel (lower triangular) bir matrisi tek boyutlu dizi içinde saklar.
Yalnızca matrisin alt kısmı bellekte tutulur ve indeks hesaplama formülüyle elemanlara erişilir.
Üst üçgen kısım varsayılan olarak 0 kabul edilir.*/

#include <stdio.h>
#include <stdlib.h>
#define MAX 100

void matrisAl(int matris[], int boyut);
int matrisYazdir(int i, int j, int boyut);

int main(){

    int matris[MAX];
    int boyut;

    printf("Matrisin Boyutu: ");
    scanf("%d",&boyut);

    printf("\nOluşturmak İstediğiniz Matrisi Giriniz: ");
    matrisAl(matris, boyut);

    int i,j;
    printf("\nYazdırmak İstediğiniz Indexi Giriniz: ");
    scanf("%d %d",&i ,&j);

    int a = matrisYazdir(i,j,boyut);

    if(a==-2){
        printf("\nHatalı Index");
    }
    else if(a==-1){
        printf("\n0");
    }
    else{
        printf("\nMatris[%d][%d]: %d",i ,j ,matris[a]);
    }
}

void matrisAl(int matris[], int boyut){

    int k;
    
    if((boyut * (boyut+1)) / 2 > MAX){
        printf("\nMatris Boyutu Belleğe Sığmıyor!");
        exit(-1);
    }

    else{
        for(int i=0; i<boyut; i++){
            k=(i* (i+1)) /2;
            for(int j=0; j<=i; j++){
                scanf("%d", &matris[k+j]);
            }
        }
    }
}

int matrisYazdir(int i, int j, int boyut){

    if(i<0 || i>=boyut || j<0 || j>=boyut){
        return -2; //Hatalı Index
    }

    else if(i>=j){
        return (i*(i+1))/2 + j;
    }

    else return -1; //Üst Üçgen Kısım yani değer 0
}