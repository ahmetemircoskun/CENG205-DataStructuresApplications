//Bu program, özyinelemeli (recursive) bir fonksiyon kullanarak bir sayının faktöriyelini hesaplar.

#include <stdio.h>

int dongu(int deger);

int main(){

    int deger;
    printf("Faktöriyeli hesaplanmak istenen sayı: ");
    scanf("%d", &deger);

    int sonuc = dongu(deger);
    printf("%d", sonuc);
    
}

int dongu(int deger){

    if(deger>1) {
        return deger*dongu(deger-1); }

    else return deger;
}