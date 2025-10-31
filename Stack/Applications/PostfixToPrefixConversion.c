/*Bu program, Stack veri yapısını kullanarak bir postfix ifadeyi prefix ifadeye dönüştürür.
Operatör ve operand işlemleri için karakter yığını (stack) kullanılır.*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

#define MAX 100

// Stack yapısının tanımı
typedef struct {
    char items[MAX][MAX];
    int top;
} Stack;

// Stack'i başlatan fonksiyon
void initStack(Stack *s) {
    s->top = -1;
}

// Stack'in boş olup olmadığını kontrol eden fonksiyon
int isEmpty(Stack *s) {
    return s->top == -1;
}

// Stack'e eleman ekleyen (push) fonksiyon
void push(Stack *s, char *item) {
    if (s->top < MAX - 1) {
        s->top++;
        strcpy(s->items[s->top], item);
    }
}

// Stack'ten eleman çıkaran (pop) fonksiyon
char* pop(Stack *s) {
    if (!isEmpty(s)) {
        return s->items[s->top--];
    }
    return NULL;
}

// Postfix ifadeyi Prefix ifadeye dönüştüren fonksiyon
void postfixToPrefix(char *postfix, char *prefix) {
    Stack s;
    initStack(&s);
    char *token = strtok(postfix, " ");

    while (token != NULL) {
        if (isalnum(token[0])) { // Token bir operand ise
            push(&s, token);
        } else { // Token bir operatör ise
            char op1[MAX], op2[MAX], result[MAX];
            strcpy(op2, pop(&s));
            strcpy(op1, pop(&s));
            // Operatör ve operandları prefix formatında birleştir
            snprintf(result, sizeof(result), "%s %s %s", token, op1, op2);
            push(&s, result);
        }
        token = strtok(NULL, " ");
    }
    // Sonuç stack'in en üstündeki elemandır
    strcpy(prefix, pop(&s));
}

int main() {
    char postfix[MAX];
    char prefix[MAX];

    printf("Postfix ifadeyi girin (boşluklarla ayırarak): ");
    fgets(postfix, sizeof(postfix), stdin);
    postfix[strcspn(postfix, "\n")] = 0; // Satır sonu karakterini sil

    postfixToPrefix(postfix, prefix);
    printf("Prefix ifade: %s\n", prefix);

    return 0;
}
