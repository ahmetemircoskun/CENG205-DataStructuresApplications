/*Bu program, pointer kullanmadan dizi indeksleriyle çalışan bir statik bağlı liste (static linked list) uygular.
Her düğüm, 'isim' ve 'link' alanlarından oluşur. Boş düğümler freeList ile, dolu düğümler ise first ile yönetilir.
Alfabetik sıralı ekleme, eleman silme ve listeleme işlemleri gerçekleştirilir.*/

#include <stdio.h>
#include <string.h>
#define MAX 10
#define TRUE 1
#define FALSE 0
#define BOS -1

void liste_olustur();
int node_al(int *r); // boş diziden bir node'un index'ini alıp r'ye eşitler.
void node_ver(int r); // dolu dizideki r index'li node'u boş diziye ekler.
void item_ekle(char isim[], int *first); // isim elemanını alıp, boş node'a ekler ve bu node'u da first ile başlayan dolu diziye ekler.
void item_cikar(char isim[], int *first); // first ile başlayan dizide isim elemanını bulur ve çıkarır.
void liste_yazdir(int first);

typedef struct{
    char isim[MAX];
    int link; // sonraki node'un index'i
} node;

node liste[MAX];
int freeList;   // boş düğümler listesinin başı (indeks)
int first;      // dolu düğümler listesinin başı (indeks)

int main(){

    liste_olustur();

    item_ekle("Ali", &first);
    liste_yazdir(first);

    item_ekle("Veli", &first);
    liste_yazdir(first);

    item_ekle("Ayse", &first);
    liste_yazdir(first);

    item_cikar("Veli", &first);
    liste_yazdir(first);

    item_cikar("Ahmet", &first); // listede olmayan bir isim (kontrol amaçlı)
    liste_yazdir(first);

}

void liste_olustur(){

    for(int i=0; i+1<MAX ; i++){
        liste[i].link = i+1;
    }

    liste[MAX-1].link = BOS; // son eleman BOS'u işaret etsin.
    freeList = 0;   // boş düğümler dizisi 0. index'ten itibaren doldurulmaya hazır.
    first = BOS;    // dolu düğümler dizisi hala boş.
}

int node_al(int *r){

    if(freeList == BOS){ // boş node kalmadıysa
        printf("\nBoş Node Yok!");
        return FALSE;
    }
    else{
        *r = freeList;                // freeList'in gösterdiği (ilk boş) node'un index'i r'ye verildi.
        freeList = liste[freeList].link;  // freeList, bir sonraki boş node'a kaydırıldı.
        return TRUE;
    }
}

void node_ver(int r){

    liste[r].link = freeList; // r index'li node'u boş liste başına ekle
    freeList = r;             // freeList artık r'yi göstersin
}

void item_ekle(char isim[], int *first){

    int q,p,r;

    if(node_al(&r)){ // node_al TRUE dönerse boş node vardır ve bu node alınır.

        strcpy(liste[r].isim, isim); // aldığımız boş node'a isimi atadık, şimdi node'u dolu node dizisine yerleştireceğiz.

        q = BOS;        // q ve p isimi istenen yere koymak için arama yapılırken kullanılacak
        p = *first;     // p first'ün değerini alır ve aşağıda ilerleterek aratır, q da p'nin bir önceki değerini tutar.

        while(p != BOS && strcmp(liste[p].isim , isim) < 0){ // alfabetik olarak koyacağımız yeri buluyoruz.
            q = p;                         // bulamadıysak p'yi q'ya al
            p = liste[p].link;             // p'yi bir sonraki node'a kaydır
        } // koyulacak yer bulunduğunda döngü kırılır.

        if (q == BOS){ // yerleştireceğimiz yer ilk node ise
            liste[r].link = p; // artık first'ün gösterdiği yeri r indexli node gösterecek
            *first = r;        // first de r index'li node'u gösterecek.
        }
        else{ // ilk node dışında bir yerleştirme olacaksa (q ve p arasına)
            liste[q].link = r; // q artık r'yi gösterir.
            liste[r].link = p; // r de artık p'yi gösterir.
        }
    }
    else{ // node_al FALSE döndüyse boş node yok demektir.
        printf("\nBoş Node Yok!");
    }
}

void item_cikar(char isim[], int *first){

    int p = *first; // BAŞLATILMALI: aramaya listedeki ilk düğümden başla
    int q = BOS;    // BAŞLATILMALI: p'nin bir önceki düğümü
    int l = 0;      // güvenli başlangıç

    // isim elemanının hangi index'teki node'da olduğunu buluyoruz.
    while(p != BOS && (l = strcmp(liste[p].isim, isim)) < 0){
        q = p;
        p = liste[p].link;
    }

    // Döngü hiç çalışmadıysa ve p BOS değilse, l henüz hesaplanmamış olabilir; garanti altına al.
    if (p != BOS)
        l = strcmp(liste[p].isim, isim);

    if(p == BOS || l > 0){ // elemana ulaşılamadıysa
        printf("\nVerilen İsim Listede Bulunamadı!\n");
    }
    else if(q == BOS){ // ilk elemanda bulunduysa
        *first = liste[p].link; // first artık p'nin gösterdiği node'un index'ini tutacak.
        node_ver(p);            // p indexli node boş node dizisine gönderildi.
    }
    else{
        liste[q].link = liste[p].link; // artık q, p'nin gösterdiği node'u atlayacak (p çıkarıldı).
        node_ver(p);
    }
}

void liste_yazdir(int first){
    int p = first;
    printf("\n[LISTE]: ");
    if(p == BOS){
        printf("(bos)\n");
        return;
    }

    while(p != BOS){
        printf("%s ", liste[p].isim);
        p = liste[p].link;
    }
    printf("\n");
}