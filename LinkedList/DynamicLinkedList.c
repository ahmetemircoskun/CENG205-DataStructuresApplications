/*Bu program, tek yönlü bağlı liste (singly linked list) veri yapısını uygular.
Düğümler dinamik olarak oluşturulur ve başa, sona veya belirtilen pozisyona ekleme/silme işlemleri yapılabilir.*/

#include <stdio.h>
#include <stdlib.h>

typedef struct Node{
    int data;
    struct Node* next;
} node;

node* node_olustur(int node_datasi);
void node_yazdir(node* kok);
void node_basina_eleman_ekle(node** kok_adresi, int node_datasi);
void node_sonuna_eleman_ekle(node** kok_adresi, int node_datasi);
void node_eleman_ekle(node** kok_adresi, int node_datasi, int pozisyon);
void node_eleman_sil(node** kok_adresi, int pozisyon);

int main(){

    node* kok = node_olustur(2);

    node_basina_eleman_ekle(&kok, 1);
    node_sonuna_eleman_ekle(&kok, 4);

    node_eleman_ekle(&kok, 3, 3);
    node_eleman_sil(&kok, 4);

    node_yazdir(kok);
}


node* node_olustur(int node_datasi){

    node* yeni_node = (node*)malloc(sizeof(node));
    yeni_node->data = node_datasi;
    yeni_node->next = NULL;

    return yeni_node;
}

void node_yazdir(node* kok){

    node* gecici = kok;

    while(gecici != NULL){
        printf("%d\n", gecici->data);
        gecici = gecici->next;
    }
}

void node_basina_eleman_ekle(node** kok_adresi, int node_datasi){

    node* yeni_node = node_olustur(node_datasi);
    yeni_node->next = *kok_adresi;
    *kok_adresi = yeni_node;
}

void node_sonuna_eleman_ekle(node** kok_adresi, int node_datasi){

    if(*kok_adresi == NULL){
        *kok_adresi = node_olustur(node_datasi);
    }
    else{
        node* gecici = *kok_adresi;
        while(gecici->next != NULL){
            gecici = gecici->next;          
        }
        gecici->next = node_olustur(node_datasi);
    }
}

void node_eleman_ekle(node** kok_adresi, int node_datasi, int pozisyon){

    if(pozisyon <= 0){
        printf("Pozisyon Geçersiz");
    }
    else if(pozisyon == 1){
        if(*kok_adresi == NULL){
            *kok_adresi = node_olustur(node_datasi);
        }
        else{
            node* yeni_node = node_olustur(node_datasi);
            yeni_node->next = *kok_adresi;
            *kok_adresi = yeni_node;
        }
    }
    else{
        node* gecici = *kok_adresi;
        for(int i = 1; i < pozisyon - 1; i++){ 
            gecici = gecici->next;
        }
        node* yeni_node = node_olustur(node_datasi);
        yeni_node->next = gecici->next;
        gecici->next = yeni_node;     
    }
}

void node_eleman_sil(node** kok_adresi, int pozisyon){

    if(pozisyon <= 0){
        printf("Pozisyon Geçersiz");        
    }
    else if(pozisyon == 1){
        if(*kok_adresi == NULL){
            printf("Listede Eleman Yok");
        }
        else{
            node* gecici = (*kok_adresi)->next;
            free(*kok_adresi);
            *kok_adresi = gecici;
        }        
    }
    else{
        node* gecici = *kok_adresi;
        for(int i = 1; i < pozisyon - 1; i++){
            gecici = gecici->next;
        }
        node* gecici2 = gecici->next;
        gecici->next = gecici2->next;
        free(gecici2);
    }
}
