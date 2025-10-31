/*Bu program, özyinelemeli (recursive) yöntem kullanarak bir Stack içindeki orta elemanı siler.
Silme işlemi pop ve push işlemleriyle, orijinal eleman sırasını koruyarak gerçekleştirilir. */

#include <stdio.h>
#include <stdlib.h>

#define MAX 100

typedef struct {
    int data[MAX];
    int top;
} Stack;

void init(Stack *s);
int isEmpty(Stack *s);
int isFull(Stack *s);
int pop(Stack *s);
void push(Stack *s, int deger);
void goster(Stack *s);
void ortaElemanCikar(Stack *s, int mevcut);


int main() {
    Stack st;
    init(&st);

    push(&st, 100);
    push(&st, 110);
    push(&st, 120);
    push(&st, 130);
    push(&st, 140); 

    printf("Stack ilk hali: ");
    goster(&st);

    ortaElemanCikar(&st, 0);

    printf("Stack orta eleman çıkarılmış hali: ");
    goster(&st);

    return 0;
}

void init(Stack *s) {
    s->top = -1;
}

int isEmpty(Stack *s) {
    return s->top == -1;
}

int isFull(Stack *s) {
    return s->top == MAX - 1;
}

void push(Stack *s, int deger) {
    if (isFull(s)) {
        printf("Stack Dolu!\n");
        return;
    }
    s->data[++(s->top)] = deger;
}

int pop(Stack *s) {
    if (isEmpty(s)) {
        printf("Stack Boş!\n");
        return -1;
    }
    return s->data[(s->top)--];
}

void ortaElemanCikar(Stack *s, int mevcut) {
    
    if (isEmpty(s)) {
        return;
    }

    int orta = (s->top + 1) / 2;
    int gecici = pop(s);

    if (mevcut == orta) {
        return;
    }

    ortaElemanCikar(s, mevcut + 1);

    push(s, gecici);
}

void goster(Stack *s) {
    for (int i = 0; i <= s->top; i++) {
        printf("%d ", s->data[i]);
    }
    printf("\n");
}
