/*Bu program, Selection Sort algoritmasını kullanarak bir dizi elemanını küçükten büyüğe sıralar.
Her adımda dizinin kalan kısmındaki en küçük eleman seçilerek doğru konuma yerleştirilir.*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define SWAP(x,y,z) (z=x , x=y , y=z)
#define MAX_SIZE 100

void SelectionSort(int[], int);

int main(){
    
    int dizi[MAX_SIZE];   
    int dizi_boyutu;
    printf("Dizi Boyutu Giriniz: ");
    scanf("%d", &dizi_boyutu);

    srand(time(NULL));  //Her seferinde farklı bir seed ile rand fonksiyonunu çalıştırması için
    for(int i=0 ; i<dizi_boyutu ; i++){  //Dizi rastgele değerlerle dolduruldu

       dizi[i] = rand() % 100;  //En fazla iki basamaklı sayı olması için
    }  
    

    printf("Sıralanmamış Dizi: ");
    for(int i=0 ; i<dizi_boyutu ; i++){  //Sıralanmamış Dizi ekrana yazdırıldı

       printf("%d " ,dizi[i]);
    }


    SelectionSort(dizi, dizi_boyutu);  //Sıralandı


    printf("\nSıralanmış Dizi: ");
    for(int i=0 ; i<dizi_boyutu ; i++){  //Sıralanmış Dizi ekrana yazdırıldı

       printf("%d " ,dizi[i]);
    }
}

void SelectionSort(int dizi[], int n){ //n: dizi_boyutu

    int i, j, min, temp;  //temp, SWAP makrosu için

    for(int i=0 ; i<n-1 ; i++){
        min = i;

        for(int j = i+1 ; j<n ; j++){
            if(dizi[j] < dizi[min]){
            min = j;
            }
        }

        SWAP(dizi[min], dizi[i], temp);
    }
}