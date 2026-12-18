#include <iostream>

struct n{
    int x  ;
    struct n *next ;
    struct n *prev ;
};
typedef n node ;

void addHead(node **head , int value) {
    node *newNode = (node *)malloc(sizeof(node)) ;

    newNode -> x = value ;
    newNode -> prev = NULL ;
    newNode -> next = *head ;
    if(*head != NULL) {
        (*head)->prev = newNode;
    }
    *head = newNode ;
}

void printList(node *head){
    node *iter = head ;
    while(iter != NULL){
        printf("%d\n",iter -> x) ;
        iter = iter -> next ;
    }
}

void addFoot(node **head,int value){
    node *newNode = (node *)malloc(sizeof(node)) ;

    newNode -> x = value ;
    newNode -> next = NULL ;

    if(*head == NULL ){
        newNode -> prev = NULL ;
        *head = newNode ;
        return ;
    }
    node *iter = *head ;
    while (iter -> next != NULL) {
        iter = iter -> next ;
    }

    iter -> next = newNode ;
    newNode -> prev = iter ;
}

void addBetween(node **head,int value ,int position){
    node *newNode = (node *)malloc(sizeof(node));
    newNode -> x = value ;

    if(*head == NULL ){
        newNode -> prev = NULL ;
        newNode -> next = NULL ;
        *head = newNode ;
    }

    if(position == 1 ) {
        addHead(head,value) ;
        return ;
    }

    node *iter = *head ;
    int index = 1 ;

    while (iter -> next != NULL && index < position ) {
        iter = iter -> next ;
        index++ ;
    }

    if(iter -> next == NULL ) {
        addFoot(head,value) ;
        return ;
    }

    newNode -> next = iter -> next ;
    newNode -> prev = iter ;
    iter -> next -> prev = newNode ;
    iter -> next = newNode ;

}

void listinfo(node *head) {
    node *iter = head ;
    if(iter != NULL ) {
        while (iter != NULL ) {
            printf("Dugum Adresi : %p\nDugumun Sakladigi Deger : %d\nSonraki Dugum Adresi : %p\nOnceki Dugum Adresi : %p\n",iter,iter->x,iter->next,iter->prev) ;
            iter = iter -> next ;
        }
        printf("Liste Sonlandi\n") ;
    }
    else{
        printf("Listede Eleman Yok\n") ;
    }
}

int eleman_say(node *head){
    int count = 0 ;
    node *iter = head ;

    while(iter != NULL) {
        count++ ;
        iter = iter -> next ;
    }
    return count ;
}

void findElement(node *head,int value){
    node *iter = head ;
    while(iter != NULL ) {
        if(iter -> x == value) {
            printf("Eleman %d bulundu! Adresi : %p\n",value,iter) ;
            return ;
        }
        iter = iter -> next ;
    }
}

void print_reverse(node *head){
    if(head == NULL) {
        return ;
    }
    node *iter = head ;
    int dizi[eleman_say(head)] ;
    for(int i = 0 ; i<eleman_say(head) ; i++){
        dizi[i] = iter -> x ;
        iter = iter -> next ;
    }
    for(int i = eleman_say(head) ; 0<i ; i--){
        printf("%d\n",dizi[i-1]) ;
    }
}

void copyList(node *head,node **newHead){
    if(head == NULL) {
        *newHead = NULL ;
        return ;
    }

    *newHead = (node *)malloc(sizeof(node)) ;
    (*newHead) -> x = head -> x ;
    (*newHead) -> next = NULL ;
    (*newHead) -> prev = NULL ;

    node *currentOriginal = head -> next ;
    node *currentNew = *newHead ;

    while(currentOriginal != NULL) {
        node *newNode = (node *)malloc(sizeof(node)) ;
        newNode -> x = currentOriginal -> x ;
        newNode -> next = NULL ;

        currentNew -> next = newNode ;
        newNode -> prev = currentNew ;
        currentNew = newNode ;

        currentOriginal = currentOriginal -> next ;
    }
}

void deleteElement(node **head , int value ){
    if(*head == NULL ) {
        printf("Liste Bos! Silinecek Eleman Yok\n") ;
        return ;
    }

    node *iter = *head ;

    if (iter -> x == value ) {
        *head = iter -> next ;

        if(*head != NULL ){
            (*head )->prev = NULL ;
        }

        free(iter);
        return ;
    }

    while (iter != NULL && iter -> x != value) {
        iter = iter ->next ;
    }

    if(iter == NULL ){
        printf("Eleman bulunumaadi!\n") ;
    }

    if(iter -> next != NULL){
        iter -> next -> prev = iter -> prev ;
    }
    if(iter -> prev != NULL){
        iter -> prev -> next = iter -> next ;
    }
    free(iter);
}

void deleteList(node **head){
    if(*head == NULL ){
        printf("Liste zaten bos!\n") ;
        return ;
    }

    node *iter = *head ;
    while (iter != NULL ){
        node *temp = iter ;
        iter = iter -> next ;
        free(temp) ;
    }

    *head = NULL ;
    printf("Liste basariyla silindi\n");
}

void deleteFromHead(node **head){
    if(head == NULL){
        printf("Listede Silinecek Eleman Yok!\n");
        return ;
    }

    node *temp = *head ;
    *head = (*head) -> next ;

    if(*head != NULL ){
        (*head) -> prev = NULL ;
    }
    free(temp);
    printf("Liste basindan eleman silindi\n") ;
}

void deleteFromFoot(node **head) {
    if (*head == NULL) {
        printf("Listede silinicek eleman yok!\n");
        return;
    }
    node *iter = *head;
    if (iter->next == NULL) {
        free(iter);
        *head = NULL;
        printf("Listeden Eleman Silinidi.Liste Artik Bos\n");
    }

    while (iter->next != NULL) {
        iter = iter->next;
    }

    iter->prev->next = NULL;
    free(iter);
    printf("Liste Sonundan Eleman Silindi\n");
}

void mergeList(node **root1,node **root2){
    if(*root1 == NULL){
        *root1 = *root2 ;
        *root2 = NULL ;
        return ;
    }
    if(*root2 == NULL ){
        return ;
    }
    node *last1 = *root1;
    while (last1 -> next != NULL){
        last1 = last1 -> next ;
    }
    last1 -> next = (*root2) ;
    (*root2) -> prev = last1 ;
}


int main() {

    node *head ;
    head = (node *)malloc(sizeof(node)) ;
    head -> prev = NULL ;
    head -> x = 5 ;
    head -> next = (node *)malloc(sizeof(node)) ;
    head -> next -> prev = head ;
    head -> next -> x = 10 ;
    head -> next -> next = (node *)malloc(sizeof(node)) ;
    head -> next -> next -> prev = head -> next ;
    head -> next -> next -> x = 15 ;
    head -> next -> next -> next = NULL ;
    addHead(&head,0) ;
    addFoot(&head,20) ;
    addBetween(&head,12,3);
    printList(head) ;
    listinfo(head) ;
    printf("Listede bulunan eleman sayisi : %d\n", eleman_say(head));
    findElement(head,12) ;
    print_reverse(head) ;

    node *copiedList ;
    copyList(head,&copiedList) ;
    printf("Kopyalanmis Liste :\n") ;
    printList(copiedList) ;
    printf("Guncel Liste : \n") ;
    deleteElement(&head,12) ;
    printList(head);
    deleteList(&head) ;
    printList(head);


    return 0;
}
