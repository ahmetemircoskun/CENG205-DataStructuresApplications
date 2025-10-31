//Bu program, özyinelemeli (recursive) yöntemle Fibonacci dizisinin istenen elemanını hesaplar.
// 1 1 2 3 5 8 13 ...

#include <stdio.h>

int fibonacci(int deger);

int main(){

    int deger;

    printf("Fibonacci dizisinin kaçıncı elemanını istiyorsunuz? ");
    scanf("%d", &deger);

    printf("%d", fibonacci(deger));
}

int fibonacci(int deger){

    if (deger>2){

        return fibonacci(deger-2) + fibonacci(deger-1);
    }
    else return 1;
}