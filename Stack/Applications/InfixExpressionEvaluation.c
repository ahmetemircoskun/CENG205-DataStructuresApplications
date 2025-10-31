/*Bu program, tam parantezli (fully parenthesized) infix ifadeleri stack (yığın) kullanarak değerlendirir.
Her ')' karakterinde bir işlem çözülür ve sonuç stack'e geri eklenir.
Sonuçta yığında tek bir değer kalır — bu da ifadenin sonucudur. */

#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

#define MAX 100

// Stack tanımı
char stack[MAX];
int top = -1;

// Stack'e eleman ekler
void push(char deger) {
    if (top < MAX - 1) {
        stack[++top] = deger;
    } else {
        printf("Stack dolu!\n");
        exit(1);
    }
}

// Stack'ten eleman çıkarır
char pop() {
    if (top >= 0) {
        return stack[top--];
    } else {
        printf("Stack boş!\n");
        exit(1);
    }
}

// İki operand ve bir operatörle işlem yapar
int islem(int op1, int op2, char operator) {
    switch (operator) {
        case '+': return op1 + op2;
        case '-': return op1 - op2;
        case '*': return op1 * op2;
        case '/': return op1 / op2;
        default: return 0;
    }
}

int main() {
    char ifade[MAX];
    printf("Tam parantezli infix ifadeyi giriniz: ");
    scanf("%[^\n]%*c", ifade); // Tüm ifadeyi (boşluk dahil) alır

    for (int i = 0; i < strlen(ifade); i++) {
        char current = ifade[i];

        if (isspace(current)) {
            continue; // Boşlukları atla
        } else if (current == '(') {
            push(current);
        } else if (isdigit(current)) {
            push(current); // Sayı karakterini stack'e ekle
        } else if (current == '+' || current == '-' || current == '*' || current == '/') {
            push(current); // Operatörü stack'e ekle
        } else if (current == ')') {
            // Parantez kapandığında işlem yapılır
            int op2 = pop() - '0';
            char operator = pop();
            int op1 = pop() - '0';
            pop(); // '(' karakterini çıkar
            int sonuc = islem(op1, op2, operator);
            push(sonuc + '0'); // Sonucu karakter olarak stack'e ekle
        }
    }

    // Son sonucu stack'ten al ve yazdır
    int sonucFinal = pop() - '0';
    printf("Result: %d\n", sonucFinal);
    return 0;
}