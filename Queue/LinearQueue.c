/*Bu program, dizi (array) tabanlı lineer kuyruk (queue) veri yapısını uygular.
Kuyruk işlemleri enqueue (ekleme), dequeue (çıkarma) ve display (görüntüleme) fonksiyonları ile gerçekleştirilir.*/

#include <stdio.h>
#define MAX 100

void enqueue(int eleman);
void dequeue();
void display();

int dizi[MAX];
int front=-1, rear=-1;


int main(){

    enqueue(10); display();
    enqueue(20); display();
    enqueue(30); display();
    dequeue(); display();
    enqueue(40); display();
    dequeue(); display();
    dequeue(); display();     
}

void enqueue(int eleman){

    if(rear+1 == MAX){
        printf("\nKuyruk Dolu!");
        return;
    }
    else if(front==-1 && rear==-1){
        front += 1;
    }
    dizi[++rear] = eleman;
}

void dequeue(){

    if(front==-1 && rear==-1){
        printf("\nKuyruk Boş!");
        return;
    }
    else if(front == rear){
        front = -1;
        rear = -1;
    }
    else{
        front += 1;
    }
}

void display(){

    printf("\nKuyruk: ");

    int temp_front = front;
    int temp_rear = rear;

    for( ; temp_front <= temp_rear ; temp_front++){
        printf("%d " ,dizi[temp_front]);
    }
}
