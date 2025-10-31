//Bu program, dinamik olarak oluşturulan bir node üzerinde pointer adresleme ve bellek gösterimini örnekler.

#include <stdio.h>
#include <stdlib.h>

typedef struct Node{
    int data;
    struct Node* next;
}node;

int main(){

    node* kok = (node*)malloc(sizeof(node));

    kok->data = 5;
    kok->next = NULL;

    printf("\nKök'ün kendi adresi %p" ,&kok);
    printf("\nKök'ün göstediği adres %p" ,kok);
    printf("\nKök'ün göstediği değerin adresi %p" ,&(*kok));
    printf("\nKök'ün göstediği datanın adresi %p" ,&(kok->data));
    printf("\nKök'ün gösterdiği değer %d" ,*kok);
    printf("\nKök'ün göstediği datanın değeri %d" ,kok->data);

}