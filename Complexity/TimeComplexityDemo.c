//Bu program, farklı zaman karmaşıklıklarına (O(n), O(n²), O(n³), O(log n), O(n log n)) sahip algoritmaların adım sayılarını karşılaştırmalı olarak gösterir.

#include <stdio.h>

void n(int stop);
void nkare(int stop);
void nkup(int stop);
void log(int stop);
void nlog(int stop);

int main(){

    int stop;

    printf("Bir Sayı Giriniz: ");
    scanf("%d", &stop);

    n(stop);
    nkare(stop);
    nkup(stop);
    log(stop);
    nlog(stop);
}


void n(int stop){

    int sayac = 0;

    for(int i = 1 ; i<=stop ; i++){
        sayac++;
    }
    
    printf("On Adım Sayısı: %d\n",sayac); 
}


void nkare(int stop){

    int sayac = 0;

    for(int i = 1 ; i<=stop ; i++){
        for(int j = 1 ; j<=stop ; j++){
            sayac++;
        }
    }
    
    printf("On^2 Adım Sayısı: %d\n",sayac);
}


void nkup(int stop){

    int sayac = 0;

    for(int i = 1 ; i<=stop ; i++){
        for(int j = 1 ; j<=stop ; j++){
            for(int k = 1; k<=stop ; k++){
                sayac++;
            }
        }
    }
    
    printf("On^3 Adım Sayısı: %d\n",sayac);

}


void log(int stop){

    int sayac = 0;

    for(int i = 1 ; i<=stop ; i*=2){
        sayac++;
    }
    
    printf("Log Adım Sayısı: %d\n",sayac); 
}


void nlog(int stop){

    int sayac = 0;

    for(int i = 1 ; i<=stop ; i*=2){
        for(int j = 1 ; j<=stop ; j++){
            sayac++;
        }      
    }
    
    printf("nLog Adım Sayısı: %d\n",sayac); 
}