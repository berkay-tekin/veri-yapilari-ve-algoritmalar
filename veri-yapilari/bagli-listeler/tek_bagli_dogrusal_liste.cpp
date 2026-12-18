#include <iostream>

struct n{
    int x ;
    n *next ;
};
typedef n node ;

void addHead(node **root,int value){
    node *newNode = (node *)malloc(sizeof(node));
    newNode -> x = value ;
    newNode -> next = *root ;
    *root = newNode ;
}

void addFoot(node **root,int value){
    node *newNode = (node *)malloc(sizeof(node));
    newNode -> x = value ;
    newNode -> next = NULL;

    node *iter = *root ;
    while(iter -> next != NULL){
        iter = iter -> next ;
    }
    iter->next = newNode;
}

void addBetween(node *root,int value,int position){
    node *newNode = (node *)malloc(sizeof(node));
    newNode -> x = value ;

    node *iter = root ;
    int count = 0 ;

    while(iter != NULL && count < position){
        iter = iter -> next ;
        count++;
    }
    if(iter != NULL ){
        newNode -> next = iter -> next ;
        iter -> next = newNode;
    }
    else{
        printf("Gecersiz Pozisyon Girdiniz");
    }
}

void listinfo(node *root){
    node *iter = root ;
    if(iter != NULL) {
        while (iter != NULL) {
            printf("Dugum Adresi : %p\nDugumun Sakladigi Deger : %d\nSonraki Dugum Adresi : %p\n", iter, iter->x,
                   iter->next);
            iter = iter->next;
        }
        printf("Liste Sonlandi\n");
    }
    else{
        printf("Listede Eleman Yok\n");
    }
}

void print_recursive(node *root){
    if(root == NULL){
        return ;
    }
    printf("%d\n",root -> x);
    print_recursive(root -> next);
}

int eleman_say(node *root){
    int count = 0 ;
    node *iter = root ;

    while(iter != NULL){
        count++ ;
        iter = iter -> next ;
    }
    return count ;
}

void findElement(node *root,int value){
    node *iter = root ;
    while(iter != NULL){
        if(iter -> x == value){
            printf("Eleman %d bulundu! Adresi : %p\n",iter->x,iter);
            return ;
        }
        iter = iter -> next ;
    }
    printf("Aranan Eleman Listede Mevcut Degil !!!");
}

void print_reverse(node *root){
    if(root == NULL) {
        return ;
    }
    print_reverse(root -> next);

    printf("%d \n",root -> x);
}

void copyList(node *root,node **newRoot){
    if(root == NULL){
        *newRoot = NULL;
        return ;
    }

    *newRoot = (node *)malloc(sizeof(node));
    (*newRoot) -> x = root -> x ;
    (*newRoot) -> next = NULL ;

    node *currentOriginal = root -> next ;
    node *currentNew = *newRoot ;

    while(currentOriginal != NULL){
        node *newNode = (node *)malloc(sizeof(node));
        newNode -> x = currentOriginal -> x ;
        newNode -> next = NULL ;

        currentNew -> next = newNode ;
        currentNew = newNode;

        currentOriginal = currentOriginal -> next ;
    }

}

void deleteElement(node **root , int value){
    if(*root == NULL){
        printf("Liste bos , silinecek eleman yok!\n");
        return ;
    }

    node *iter = *root ;
    node *prev = NULL ;

    if(iter != NULL && iter -> x == value ){
        *root = iter -> next ;
        free(iter);
        printf("Eleman %d Listeden Silindi.\n",value);
        return ;
    }

    while(iter != NULL && iter -> x != value){
        prev = iter ;
        iter = iter -> next;
    }

    if(iter == NULL){
        printf("Silinecek Deger Listede Mevcut Degil!\n");
    }

    prev -> next = iter ->next ;
    free(iter);
    printf("Eleman %d Silindi.\n",value);
}

void deleteList(node **root){
    node *current = *root ;
    node *nextNode ;

    while(current != NULL ){
        nextNode = current -> next ;
        free(current) ;
        current = nextNode ;
    }

    *root = NULL ;
    printf("Liste tamamen silindi.\n");
}


int main() {

    node *root ;
    root = (node *)malloc(sizeof(node)) ;
    root -> x= 5 ;
    root -> next = (node *)malloc(sizeof(node)) ;
    root -> next -> x = 10 ;
    root -> next -> next = (node *)malloc(sizeof(node)) ;
    root -> next -> next -> x = 15 ;
    root -> next -> next -> next = NULL;
    addHead(&root,0);
    addFoot(&root,25);
    addBetween(root,20,3);

    node *iter ;
    iter = root ;
    while(iter != NULL){
        printf("%d\n",iter -> x);
        iter = iter -> next ;
    }

    listinfo(root);
    print_recursive(root);
    printf("Listede bulunan eleman sayisi : %d \n",eleman_say(root));
    findElement(root,15);
    print_reverse(root);

    node *copiedList;
    copyList(root,&copiedList);

    node *iter2 = copiedList ;
    printf("Kopyalanmis Liste :\n");
    while(iter2 != NULL){
        printf("%d\n",iter2->x);
        iter2 = iter2 -> next ;
    }
    int silinecekEleman ;
    printf("Listeden Silmek istediginiz elemani giriniz : ");
    scanf("%d",&silinecekEleman);

    deleteElement(&root,15);
    print_recursive(root);
    deleteList(&root);

    return 0;
}

