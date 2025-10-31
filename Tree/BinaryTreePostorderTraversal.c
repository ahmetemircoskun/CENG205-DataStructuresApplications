/*Bu program, bir ikili ağaç (binary tree) oluşturur ve özyinelemeli (recursive) postorder dolaşma (traversal) yöntemiyle verilen bir değeri arar.
Değer bulunduğunda, düğümün bellekteki adresini ekrana yazdırır. */

#include <stdio.h>
#include <stdlib.h>

struct Node* nodeOlustur(int veri);
struct Node* postorderAra(struct Node* kok, int aranacakDeger);

struct Node {

    int veri;
    struct Node* sol;
    struct Node* sag;
};

int main() {

    struct Node* kok = nodeOlustur(10);
    kok->sol = nodeOlustur(20);
    kok->sag = nodeOlustur(30);
    kok->sol->sol = nodeOlustur(40);
    kok->sag->sol = nodeOlustur(50);
    kok->sag->sag = nodeOlustur(60);

    int aranacakDeger;
    printf("Aranacak Değeri Giriniz: ");
    scanf("%d",&aranacakDeger);

    struct Node* sonuc = postorderAra(kok, aranacakDeger);
    if (sonuc == NULL) {
        printf("Değer Bulunamadı!\n");
    }

    return 0;
}

struct Node* nodeOlustur(int veri) {

    struct Node* yeniNode = (struct Node*)malloc(sizeof(struct Node));
    if (yeniNode == NULL) {
        printf("Bellek Hatası!\n");
        exit(1);
    }

    yeniNode->veri = veri;
    yeniNode->sol = NULL;
    yeniNode->sag = NULL;
    return yeniNode;
}

struct Node* postorderAra(struct Node* kok, int aranacakDeger) {

    if (kok == NULL) {
        return NULL;
    }

    struct Node* bulunan = postorderAra(kok->sol, aranacakDeger);
    if (bulunan != NULL) {
        return bulunan;
    }

    bulunan = postorderAra(kok->sag, aranacakDeger);
    if (bulunan != NULL) {
        return bulunan;
    }

    if (kok->veri == aranacakDeger) {
        printf("%d Değeri Bulundu, Adresi: %p\n", kok->veri, (void*)kok);
        return kok;
    }

    return NULL;
}