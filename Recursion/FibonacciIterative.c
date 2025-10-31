//Bu program, döngü (iterative) yaklaşımıyla Fibonacci dizisinin istenen elemanını hesaplar.
// 1 1 2 3 5 8 13 ...

#include <stdio.h>

int main(){

    int deger, sonuc;
    int eleman1=1;
    int eleman2=1;

    printf("Fibonacci dizisinin kaçıncı elemanını istiyorsunuz? ");
    scanf("%d", &deger);

    for(int i=2; i<deger; i++){
        
        sonuc=eleman1+eleman2;
        eleman1=eleman2;
        eleman2=sonuc;
        
    }
    
    printf("%d", sonuc);
}