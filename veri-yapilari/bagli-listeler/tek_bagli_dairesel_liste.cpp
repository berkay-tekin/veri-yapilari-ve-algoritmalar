#include <iostream>
struct n{
    int x;
    n *next;
};
typedef n node;

void addHead(node **root,int value){
    node *newNode = (node *)malloc(sizeof(node));
    newNode -> x = value ;

    if(*root == NULL){
        newNode -> next = newNode ;
        *root = newNode;
    }
    else{
        node *temp = *root ;
        while(temp -> next != *root){
            temp = temp -> next ;
        }
        newNode -> next = *root ;
        temp -> next = newNode ;

        *root = newNode ;
    }
}

void addFoot(node **root,int value){
    node *newNode = (node *)malloc(sizeof(node));
    newNode -> x = value ;

    if(*root == NULL ){
        newNode -> next = newNode ;
        *root = newNode ;
    }else{
        node *temp = *root;
        while(temp -> next != *root){
            temp = temp -> next ;
        }
        temp -> next = newNode ;
        newNode -> next = *root ;
    }
}

void addBetween(node *root,int value,int position){
    node *newNode = (node *)malloc(sizeof(node));
    newNode -> x = value ;

    node *temp = root ;
    int count = 0 ;

    while(temp -> next != root && count < position){
        temp = temp -> next ;
        count++ ;
    }
    if(temp != root){
        newNode -> next = temp -> next ;
        temp -> next = newNode ;
    }else{
        printf("Gecersiz Pozisyon Girdiniz") ;
    }
}

void printList(node *root){
    if (root == NULL) {
        printf("Liste Bos!\n");
        return;
    }

    node *iter = root;
    do {
        printf("%d\n", iter->x);
        iter = iter->next;
    } while (iter != root);  // Sonsuz döngüyü önlemek için değiştirildi
}

void listinfo(node *root){
    node *iter = root ;
    if (iter != NULL){
        while(iter -> next != root){
            printf("Dugumun Adresi : %p\nDugumun Sakladigi Deger : %d\nSonraki Dugumun Adresi : %p\n",iter,iter->x,iter->next);
            iter = iter -> next ;
        }
        // dongude son elemanin next degeri root elemanini gosterdiginden son elemani yazdirmadigindan onu dongu disinda yazdirdim.
        printf("Dugumun Adresi : %p\nDugumun Sakladigi Deger : %d\nSonraki Dugumun Adresi : %p\n",iter,iter->x,iter->next);
        printf("Liste Sonlandi\n");
    }
    else{
        printf("Listede Eleman Yok\n");
    }
}

int eleman_say(node *root){
    int count = 0 ;
    node *iter = root ;

    while(iter -> next != root){
        count++ ;
        iter = iter -> next ;
    }
    //+1 ekledim cunku dongude son elemanin next degeri root elemanini gosterdiginden son elemani saymiyor.
    return count+1 ;
}

void findElement(node *root,int value){
    node *iter = root ;
    while( iter != NULL){
        if(iter -> x == value){
            printf("Elemaan %d bulundu! Adresi : %p\n",iter->x,iter);
            return ;
        }
        iter = iter -> next ;
        if(iter == root){
            break ;
        }
    }
    printf("Aranan Eleman Listede Mevcut Degil !!!") ;
}

void print_reverse(node *root){
    if(root == NULL){
        return ;
    }
    node *iter = root ;
    int dizi[eleman_say(root)] ;
    for(int i = 0 ; i < eleman_say(root) ; i++){
        dizi[i] = iter -> x ;
        iter = iter -> next ;
    }
    for(int i = eleman_say(root) ; 0 < i ; i--){
        printf("%d\n",dizi[i-1]);
    }
}

void copyList(node *root,node **newRoot) {
    if (root == NULL) {
        *newRoot = NULL;
        return;
    }
    *newRoot = (node *)malloc(sizeof(node));
    (*newRoot)->x = root->x;
    (*newRoot)->next = NULL;

    node *currentOriginal = root->next;
    node *currentNew = *newRoot;

    while(currentOriginal != root){
        node *newNode = (node *)malloc(sizeof(node)) ;
        newNode -> x = currentOriginal -> x ;
        newNode -> next = NULL ;

        currentNew -> next = newNode ;
        currentNew = newNode ;

        currentOriginal = currentOriginal -> next ;
    }
    // Daireselliği sağla
    currentNew->next = *newRoot;
}

void delFromHead(node **root){
    if(*root == NULL){
        printf("Liste zaten bos! silinecek eleman yok\n") ;
        return ;
    }

    node *temp = *root ;

    if((*root)->next == *root){
        free(*root) ;
        *root = NULL ;
        return ;
    }

    node *iter = *root ;
    while( iter -> next != *root ){
        iter = iter -> next ;
    }

    *root = (*root) -> next ;
    iter -> next = *root ;

    free(temp) ;
}

void delFromFoot(node **root){
    if(*root == NULL ){
        printf("Liste zaten bos! silinecek eleman yok\n") ;
        return ;
    }

    if((*root)->next == *root) {
        free(*root);
        *root = NULL ;
        return ;
    }

    node *iter = *root ;
    node *prev = NULL ;

    while(iter -> next != *root){
        prev = iter ;
        iter = iter -> next ;
    }

    prev -> next = *root ;
    free(iter) ;
}

void deleteElement(node ** root , int value ){
    if(*root == NULL){
        printf("Liste zaten bos! Silinecek eleman yok.\n") ;
        return ;
    }

    node *current = *root ;
    node *prev = NULL ;

    if(current -> x == value){
        if(current -> next == *root){
            free(current);
            *root = NULL ;
            printf("Eleman %d silindi ve liste artik bos\n",current->x);
            return ;
        }

        node *last = *root ;
        while(last -> next != *root){
            last = last -> next ;
        }

        *root = current -> next ;
        last -> next = *root ;
        free(current);
        printf("Eleman %d silindi\n",value);
        return ;
    }

    prev = current ;
    current = current ->next ;

    while(current != *root){
        if(current -> x == value) {
            prev -> next = current -> next ;
            free(current);
            printf("Eleman %d Silindi\n",value) ;
            break;
        }
        prev = current ;
        current = current -> next ;
    }

    printf("Silinecek deger listede mevcut degil") ;

}

void deleteList(node **root){
    if(*root == NULL) {
        printf("Liste zaten bos.\n") ;
        return ;
    }

    node *current = *root ;
    node *nextNode ;

    while (current -> next != *root){
        nextNode = current -> next ;
        free(current);
        current = nextNode ;
    }

    free(current);

    *root = NULL ;
    printf("Dairesel liste tamamen silindi\n") ;
}

void mergeLists(node **root1 , node **root2){
    if(*root1 == NULL ){
        *root1 = *root2 ;
        return ;
    }
    if(*root2 == NULL ){
        return ;
    }

    node *last1 = *root1 ;
    while (last1 -> next != *root1){
        last1 = last1 -> next ;
    }

    node *last2 = *root2 ;
    while(last2 -> next != *root2){
        last2 = last2 -> next ;
    }

    last1 -> next = *root2 ;
    last2 -> next = *root1 ;
}

int main() {

    node *root ;
    root = (node *)malloc(sizeof(node)) ;
    root -> x = 5 ;
    root -> next = (node *)malloc(sizeof(node));
    root -> next -> x = 10 ;
    root -> next -> next = (node *)malloc(sizeof(node));
    root -> next -> next -> x = 15 ;
    root -> next -> next -> next = root ;

    addHead(&root,0) ;
    addFoot(&root,20) ;
    addBetween(root,12,3) ;
    printList(root) ;
    listinfo(root) ;
    printf("Listede Bulunan Eleman Sayisi : %d\n", eleman_say(root)) ;
    findElement(root,12) ;
    print_reverse(root);

    node *copiedList ;
    copyList(root,&copiedList);

    printf("Kopyalanmis Liste : \n");
    printList(copiedList) ;

    printf("Birlestirilmis Liste \n");
    mergeLists(&root,&copiedList);
    printList(copiedList);

    return 0;

}