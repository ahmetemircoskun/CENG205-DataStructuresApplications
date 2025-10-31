/*Bu program, dizi (array) tabanlı dairesel kuyruk (circular queue) veri yapısını uygular.
Kuyruk dolu ve boş durumları modüler aritmetik kullanılarak kontrol edilir.
Enqueue, Dequeue ve Display fonksiyonları temel kuyruk işlemlerini gerçekleştirir.*/

#include <stdio.h>
#define MAX 3

void c_enqueue(int eleman);
void c_dequeue();
void display();

int dizi[MAX];
int front=-1, rear=-1;


int main(){

    c_enqueue(10); display();
    c_enqueue(20); display();
    c_enqueue(30); display();
    c_dequeue(); display();
    c_enqueue(40); display();
    c_dequeue(); display();
    c_dequeue(); display();     
}

void c_enqueue(int eleman){

    if((rear+1) % MAX == front){
        printf("Kuyruk Dolu!");
        return;
    }
    else if(rear==-1 && front==-1){
        front += 1;
        rear += 1;
    }
    else{
        rear = (rear+1) % MAX;
    }
    dizi[rear] = eleman;
}

void c_dequeue(){

    if(rear==-1 && front==-1){
        printf("Kuyruk Boş!");
        return;
    }
    else if(front == rear){
        front = -1;       
        rear = -1;
    }
    else{
        front = (front+1) % MAX;
    }
}

void display(){

    printf("\nKuyruk: ");

    int temp_front = front;

    while(1){

        printf("%d " ,dizi[temp_front]);

        if(temp_front == rear){
            break;
        }

        temp_front = (temp_front+1) % MAX;
    }
}
