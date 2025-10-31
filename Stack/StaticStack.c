/*Bu program, sabit boyutlu bir dizi (static array) kullanarak temel bir Stack (yığın) veri yapısı uygular.
Push (ekleme), Pop (çıkarma) ve Display (görüntüleme) işlemleri gerçekleştirilir.
Stack boyutu derleme zamanında belirlenmiştir (statik bellek kullanımı). */

#include <stdio.h>
#define MAX 100

void push(int eklenen_eleman);
void pop();
void display();

//isEmpty ile stack'in dolu veya bos olduğu
//peek ile stack'in en üstündeki elemanın ne olduğu sorgulanabilir.

int top = -1;
int dizi[MAX];

int main(){

    push(20); display();
    push(10); display();
    pop(); display();
    push(30); display();
    push(40); display();
    pop(); display();

}

void push(int eklenen_eleman){

    if(top+1 >= MAX){
        printf("Stack Dolu!");
        return;
    }

    dizi[++top] = eklenen_eleman;
}

void pop(){

    if(top == -1){
        printf("Stack Boş!");
        return;
    }
    top--;
}

void display(){

    printf("\nStack: ");
    
    for(int i=0 ; i<=top ; i++){

        printf("%d ",dizi[i]);
    }
}
