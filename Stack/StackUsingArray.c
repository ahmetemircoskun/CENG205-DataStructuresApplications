/*Bu program, sabit boyutlu bir dizi (array) kullanarak bir Stack (yığın) veri yapısını uygular.
Push, Pop, Peek ve isEmpty fonksiyonlarıyla temel yığın işlemlerini gösterir. */

#include <stdio.h>
#define MAX 10  // Stack'in maksimum boyutu

int stack[MAX];
int top = -1;  // Başlangıçta stack boş olduğu için -1

// Stack'e eleman ekleyen fonksiyon
void push(int value) {
    if (top == MAX - 1) {
        printf("Stack dolu. Eleman eklenemiyor.\n");
    } else {
        top++;
        stack[top] = value;
        printf("%d elemani stack'e eklendi.\n", value);
    }
}

// Stack'ten eleman çıkaran fonksiyon
void pop() {
    if (top == -1) {
        printf("Stack zaten bos.\n");
    } else {
        printf("%d elemani stack'ten cikarildi.\n", stack[top]);
        stack[top] = 0; // Çıkarılan elemanı sıfıra ayarla
        top--;          // Top'u bir azaltarak stack'in boyutunu düşür
    }
}

// Stack'in en üstündeki elemanı gösteren fonksiyon
void peek() {
    if (top == -1) {
        printf("Stack bos.\n");
    } else {
        printf("Stack'in en ustundeki eleman: %d\n", stack[top]);
    }
}

// Stack'in bos olup olmadığını kontrol eden fonksiyon
void isEmpty() {
    if (top == -1) {
        printf("Stack bos.\n");
    } else {
        printf("Stack bos degil.\n");
    }
}

int main() {
    // İşlemleri sırayla gerçekleştirelim:
    push(5);     // 5 elemanını ekle
    push(10);    // 10 elemanını ekle
    push(12);    // 12 elemanını ekle
    pop();       // Bir eleman çıkar
    peek();      // En üstteki elemanı kontrol et
    isEmpty();   // Stack'in boş olup olmadığını kontrol et

    return 0;
}
