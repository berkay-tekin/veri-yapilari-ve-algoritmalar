#include <iostream>

struct n{
    int x ;
    struct n *next ;
    struct n *prev ;
};
typedef n node ;

void addHead(node **head,int value){

    node *newNode = (node *)malloc(sizeof(node)) ;
    newNode -> x = value ;

   if(*head == NULL ){
       newNode -> next = newNode ;
       newNode -> prev = newNode ;
       *head = newNode ;
   }
   else{
       newNode -> next = *head ;
       newNode -> prev = (*head) -> prev ;
       (*head) -> prev -> next = newNode ;
       (*head) -> prev = newNode ;
       *head = newNode ;
   }
}

void printList(node *head){
    node *iter = head ;
    while(iter -> next != head) {
        printf("%d\n", iter -> x) ;
        iter = iter -> next ;
    }
    printf("%d\n",iter -> x ) ;
}

void addFoot(node **head , int value) {
    node *newNode = (node *)malloc(sizeof(node)) ;
    newNode -> x = value ;
    newNode -> next = *head ;

    if(*head == NULL ) {
        newNode -> prev = newNode ;
        newNode -> next = newNode ;
        *head = newNode ;
        return ;
    }
    node *iter = *head ;
    while(iter -> next != *head){
        iter = iter -> next ;
    }

    iter -> next = newNode ;
    newNode -> prev = iter ;
    (*head) -> prev = newNode ;
}

void addBetween(node **head,int value ,int position ){
    node *newNode = (node *)malloc(sizeof(node)) ;
    newNode -> x = value ;

    if(*head == NULL ) {
        newNode -> prev = newNode ;
        newNode -> next = newNode ;
        *head = newNode ;
        return ;
    }

    if(position == 1) {
        addHead(head,value) ;
        return ;
    }

    node *iter = *head ;
    int index = 1 ;

    while(iter -> next != *head && index < position ) {
        iter = iter -> next ;
        index++ ;
    }

    if(iter -> next == *head) {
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
    if(iter -> next != head ){
        while(iter -> next != head){
            printf("Dugumun Adresi : %p\nDugumun Sakladigi Deger : %d\nOnceki Dugum Adresi : %p\nSonraki Dugum Adresi : %p\n",iter,iter -> x,iter -> prev,iter -> next) ;
            iter = iter -> next ;
        }
        printf("Dugumun Adresi : %p\nDugumun Sakladigi Deger : %d\nOnceki Dugum Adresi : %p\nSonraki Dugum Adresi : %p\n",iter,iter -> x,iter -> prev,iter -> next) ;
        printf("Liste Sonlandi\n") ;
    }
    else{
        printf("Listede Eleman Yok\n") ;
    }
}

int eleman_say(node *head){
    int count = 0 ;
    node *iter = head ;

    while(iter -> next != head) {
        count++ ;
        iter = iter -> next ;
    }
    count++;
    return count ;
}

void findElement(node *head,int value){
    node *iter = head ;
    while(iter -> next != head ){
        if(iter -> x == value) {
            printf("Eleman %d bulundu! Adresi : %p\n",value,iter) ;
            return ;
        }
        iter = iter -> next ;
    }
    if(iter -> next == head ){
        printf("Eleman %d bulundu! Adresi : %p\n",value,iter) ;
        return ;
    }else{
        printf("Eleman Bulunamadi.") ;
    }
}

void print_reverse(node *head){
    if(head == NULL){
        return ;
    }
    node *iter = head ;
    int dizi[eleman_say(head)] ;
    for(int i = 0 ; i < eleman_say(head) ; i++){
        dizi[i] = iter -> x ;
        iter = iter -> next ;
    }
    for(int i = eleman_say(head)-1 ; 0 <= i ; i--){
        printf("%d\n",dizi[i]) ;
    }
}

void copyList(node *head,node **newHead){
    if(head == NULL ){
        *newHead = NULL ;
        return ;
    }
    *newHead = (node *)malloc(sizeof(node));
    (*newHead) -> x = head -> x ;
    (*newHead) -> next = NULL ;
    (*newHead) -> prev = NULL ;

    node *currentOriginal = head -> next ;
    node *currentNew = *newHead ;

    while(currentOriginal != head){
        node *newNode = (node *)malloc(sizeof(node)) ;
        newNode -> x = currentOriginal -> x ;
        newNode -> next = currentOriginal -> next ;

        currentNew -> next = newNode ;
        newNode -> prev = currentNew ;
        currentNew = newNode ;

        currentOriginal = currentOriginal -> next ;
    }
    (*newHead) -> prev = currentNew ;
    (currentNew) -> next = *newHead ;

}

void deleteElement(node **head,int value){
    if(*head == NULL ){
        printf("Liste Bos! Silinecek Eleman Yok\n") ;
        return ;
    }
    node *iter = *head ;

    if (iter -> x == value ){
        if((*head == (*head) -> next )){
        free(*head) ;
        *head = NULL ;
        return ;
        }
        *head = iter -> next ;
        (*head) -> prev = iter -> prev ;
        iter -> prev -> next = *head ;
        free(iter);
        return ;
    }

    while(iter -> next != *head  && iter -> x != value){
        iter = iter -> next ;
    }
    if(iter -> x != value ){
        printf("Eleman bulunamadi") ;
        return ;
    }
    //sondaki eleman ise
    if(iter == (*head) -> prev ){
        (*head) -> prev = iter -> prev ;
        iter -> prev -> next = (*head) ;
    }else {
        iter->next->prev = iter->prev;
        iter->prev->next = iter->next;
    }
    free(iter) ;

}

void deleteList(node **head){
    if(*head == NULL) {
        printf("Liste zaten bos!\n") ;
        return ;
    }

    node *iter = *head ;
    while(iter -> next != *head ){
        node *temp = iter ;
        iter = iter -> next ;
        free(temp);
    }
    free(iter);
    *head = NULL ;
    printf("Liste basariyla silindi\n") ;
}

void deleteFromHead(node **head){
    if (head == NULL ) {
       printf("Listede Silinecek Eleman Yok!\n") ;
       return ;
    }
    node *temp = *head ;

    if(*head == (*head) -> next){
        free(*head);
        *head = NULL ;
        return ;
    }

    *head = (*head) -> next ;
    (*head) -> prev = temp -> prev ;
    temp -> prev -> next = *head ;

    free(temp) ;
}

void deleteFromFoot(node **head){
    if(*head == NULL ) {
        printf("Liste bos! Silinecek eleman yok\n") ;
        return ;
    }

    node *iter = *head ;

    if(*head == (*head) -> next){
        free(*head) ;
        *head = NULL ;
        return ;
    }

    while(iter -> next != *head ){
        iter = iter -> next ;
    }

    iter -> prev -> next = *head ;
    (*head) -> prev = iter -> prev ;
    free(iter) ;

}

void mergeList(node **head1,node **head2) {
    if(*head1 == NULL ) {
        *head1 = *head2 ;
        *head2 = NULL ;
        return ;
    }
    if(*head2 == NULL ) {
        return ;
    }
    node *last1 = *head1 ;
    while(last1 -> next != *head1) {
        last1 = last1 -> next ;
    }
    node *last2 = *head2 ;
    while(last2 -> next != *head2) {
        last2 = last2 -> next ;
    }
    last1 -> next = *head2 ;
    (*head1) -> prev = last2 ;
    (*head2) -> prev = last1 ;
    last2 -> next = *head1 ;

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
    head -> next -> next -> next = head ;
    head -> prev = head -> next -> next ;
    addHead(&head,0) ;
    addFoot(&head,20) ;
    addBetween(&head,12,3) ;
    printList(head) ;
    print_reverse(head) ;

    node *copiedList ;
    copyList(head,&copiedList) ;

    printf("Kopyalanmis Liste\n") ;
    printList(copiedList) ;


    return 0;
}
