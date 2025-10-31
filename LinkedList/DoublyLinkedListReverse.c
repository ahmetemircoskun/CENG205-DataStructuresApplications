/*Bu program, çift yönlü bağlı liste (Doubly Linked List) yapısını oluşturur ve listeyi tersine çeviren bir fonksiyon uygular.
Her düğümün önceki ve sonraki pointer'ları yer değiştirerek liste ters çevrilir.*/

#include <stdio.h>
#include <stdlib.h>

typedef struct Dugum {
    int veri;                
    struct Dugum* sonraki;   
    struct Dugum* onceki;

} Dugum;

Dugum* yeniDugum(int veri);
Dugum* tersCevir(Dugum* bas);
void yazdir(Dugum* bas);

int main() {

    Dugum* bas = yeniDugum(1);
    bas->sonraki = yeniDugum(2);
    bas->sonraki->onceki = bas;
    bas->sonraki->sonraki = yeniDugum(3);
    bas->sonraki->sonraki->onceki = bas->sonraki;
    bas->sonraki->sonraki->sonraki = yeniDugum(4);
    bas->sonraki->sonraki->sonraki->onceki = bas->sonraki->sonraki;

    printf("İlk Liste: ");
    yazdir(bas);

    bas = tersCevir(bas);

    printf("Ters Liste: ");
    yazdir(bas);

    return 0;
}

Dugum* yeniDugum(int veri) {

    Dugum* yeniDugum = (Dugum*)malloc(sizeof(Dugum));
    yeniDugum->veri = veri;
    yeniDugum->sonraki = NULL;
    yeniDugum->onceki = NULL;
    return yeniDugum;
}

void yazdir(Dugum* bas) {
    
    Dugum* gecici = bas;
    while (gecici != NULL) {
        printf("%d -> ", gecici->veri);
        gecici = gecici->sonraki;
    }
    printf("NULL\n");
}

Dugum* tersCevir(Dugum* bas) {
    Dugum* gecici = bas;
    Dugum* yeniBas = NULL;

    while (gecici != NULL) {
        Dugum* sonrakiDugum = gecici->sonraki;
        gecici->sonraki = gecici->onceki;
        gecici->onceki = sonrakiDugum;

        yeniBas = gecici;
        gecici = sonrakiDugum;
    }

    return yeniBas;
}
