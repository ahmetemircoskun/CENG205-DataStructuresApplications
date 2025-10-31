/*Bu program, dizi (array) tabanlı bir Max Heap veri yapısında eleman ekleme işlemini uygular.
Yeni eklenen eleman, heap özelliğini koruyacak şekilde yukarı taşınır (heapify-up).*/

#include <stdio.h>

typedef struct {

    int dizi[100]; 
    int boyut;
} MaxHeap;

void insert(MaxHeap *heap, int eleman);
void heap_duzelt(MaxHeap *heap);
void heap_yazdir(MaxHeap *heap);

int main() {

    MaxHeap heap = {{50, 30, 10, 5}, 4}; 

    int eleman;
    printf("Eklenecek Elemanı Giriniz: ");
    scanf("%d",&eleman);

    printf("\nMax Heap: \n");
    heap_yazdir(&heap);

    printf("\n%d Elemanı Eklendi\n",eleman);
    insert(&heap, eleman);

    printf("\nYeni Max Heap: \n");
    heap_yazdir(&heap);

    return 0;
}

void insert(MaxHeap *heap, int eleman) {

    if (heap->boyut >= 100) {
        printf("Heap dolu, eleman eklenemiyor!\n");
        return;
    }

    heap->dizi[heap->boyut] = eleman;
    heap->boyut++;

    heap_duzelt(heap);
}

void heap_duzelt(MaxHeap *heap) {

    int i = heap->boyut - 1; 

    while (i > 0) {
        int ana = (i - 1) / 2;

        if (heap->dizi[i] > heap->dizi[ana]) {
            int gecici = heap->dizi[i];
            heap->dizi[i] = heap->dizi[ana];
            heap->dizi[ana] = gecici;

            i = ana;
        } else {
            break;
        }
    }
}

void heap_yazdir(MaxHeap *heap) {

    for (int i = 0; i < heap->boyut; i++) {
        printf("%d ", heap->dizi[i]);
    }

    printf("\n");
}
