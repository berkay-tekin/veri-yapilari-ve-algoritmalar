#include <stdio.h>
#include <stdlib.h>
#define MAX_ELEMENTS 100
// Node(Dugum) yapisi
typedef struct {
    int data ;
    struct Node *next ;
    struct Node *prev ;
}Node;

// Stack(Yigin) yapisi
typedef struct{
    Node *top ;
}Stack;

// Yigin baslatma
void initialize(Stack *s){
    s -> top = NULL ;
}

// Yigina eleman ekleme
void push(Stack *s , int value){
    Node *newNode = (Node *)malloc(sizeof(Node)) ;

    if(newNode == NULL){
        printf("Bellek yetersiz!\n") ;
        return ;
    }

    if(s -> top == NULL){
        newNode -> data = value ;
        newNode -> next = NULL ;
        newNode -> prev = NULL ;
        s -> top = newNode ;
    }else{
        newNode -> data = value ;
        newNode -> next = s -> top ;
        s -> top -> prev = newNode ;
        newNode -> prev = NULL ;
        s -> top = newNode ;
    }
}

// Yigindan eleman cikarma
void pop(Stack *s){
    Node *temp = s -> top ;
    if(s -> top == NULL){
        printf("Yigin Bos!\n") ;
        return ;
    }
    if(s -> top -> next == NULL) {
        temp = s -> top ;
        s -> top = NULL ;
        free(temp) ;
        return ;
    }

    s -> top = s -> top -> next ;
    s -> top -> prev = NULL ;
    free(temp) ;
}

// Yigin tepesini gosterme
void peek(Stack *s) {
    if(s -> top == NULL){
        printf("Yiginda eleman yok!\n") ;
        return ;
    }
    printf("Yigin tepesindeki eleman : %d\n",s -> top -> data ) ;
}

// Yiginin bos olup olmadigini kontrol eden fonksiyon
void isEmpty(Stack *s) {
    if(s -> top == NULL) {
        printf("Yigin Bos!\n") ;
        return ;
    }
    printf("Yiginda eleman bulunmaktadir.\n") ;
}

// Yigini yazdiran fonk
void printStack(Stack *s) {
    Node *iter = s -> top ;
    if(s -> top == NULL) {
        printf("Yigin Bos!\n") ;
        return ;
    }
    printf("Yigin Ustten-Alta : \n") ;
    while(iter != NULL){
        printf("%d\n",iter -> data );
        iter = iter -> next ;
    }
}

// Yigini temizleme
void clear(Stack *s) {
    Node *iter = s -> top ;
    Node *temp ;

    while(iter != NULL){
        temp = iter ;
        iter = iter -> next ;
        free(temp) ;
    }
    s -> top = NULL ;
    printf("Yigin tamamen temizlendi.\n") ;
}

// Yigindaki eleman sayisini veren fonksiyon
void size(Stack *s){
    if(s -> top == NULL){
        printf("Yiginda eleman yok!\n") ;
        return ;
    }
    int count = 0 ;
    Node *iter = s -> top ;
    while(iter != NULL) {
        count++ ;
        iter = iter -> next ;
    }
    printf("Yiginda bulunan eleman sayisi : %d\n",count) ;
}

// Yiginda degeri verilen elemani arama
void search(Stack *s,int value ) {
    if(s -> top == NULL) {
        printf("Liste bos! Aranacak deger yok.\n ",value) ;
        return ;
    }
    int position = 1 ;
    Node *iter = s -> top ;
    while(iter != NULL) {
        if(iter -> data == value){
            printf("%d yiginda mevcut. Ustten %d. sirada\n",iter -> data ,position) ;
            return ;
        }
        iter = iter -> next ;
        position++ ;
    }
    printf("Eleman %d yiginda mevcut degil!\n") ;
}

// Yiginlari birlestiren fonk
void mergeStacks(Stack *s1,Stack *s2,Stack *result) {
    initialize(result) ;

    if(s1 -> top == NULL) {
        printf("Birlestirelecek iki liste mevcut degil!\n") ;
        return ;
    }
    Node *temp = s1 -> top ;
    while(temp != NULL) {
        push(result,temp -> data ) ;
        temp = temp -> next ;
    }

    temp = s2 -> top ;
    while(temp != NULL) {
        push(result,temp -> data ) ;
        temp = temp -> next ;
    }
    printf("Yiginlar birlestirildi.\n") ;
}

// Yigin kopyalama islemi
void copyStack(Stack *source,Stack *dest) {

    if(source -> top == NULL) {
        printf("Kopyalanacak yigin mevcut degil!\n") ;
        return ;
    }

    initialize(dest) ;
    Node *iter = source -> top ;
    while(iter -> next  != NULL ) {
        iter = iter -> next ;
    }
    while(iter != NULL) {
        push(dest,iter -> data ) ;
        iter = iter -> prev ;
    }
    printf("Yigin basariyla kopyalandi.\n") ;
}

// Yigin siralama
void sortStack(Stack *s){
    if(s -> top == NULL) {
        printf("Siralanacak yigin mevcut degil!\n") ;
        return ;
    }
    int dizi[MAX_ELEMENTS] ;
    Node *temp = s -> top ;
    int count = 0 ;
    int i = 0 ;
    while(temp != NULL) {
        count++ ;
        dizi[i] = temp -> data ;
        temp = temp -> next ;
        i++;
    }

    int t = 0 ;
    for(i = 0 ; i < count -1 ; i++ ){
        for(int j = i + 1 ; j < count ; j++ ) {
            if(dizi[i] > dizi[j]){
                t = dizi[i] ;
                dizi[i] = dizi[j];
                dizi[j] = t ;
            }
        }
    }

    temp = s -> top ;
    i = 0 ;
    while(temp != NULL) {
        temp -> data = dizi[i] ;
        i++ ;
        temp = temp -> next ;
    }

}





int main(void) {
    Stack myStack;
    initialize(&myStack) ;

    push(&myStack,5) ;
    push(&myStack,10) ;
    push(&myStack,15) ;
    push(&myStack,20) ;
    push(&myStack,25) ;

    printStack(&myStack) ;

    peek(&myStack) ;

    pop(&myStack);
    printStack(&myStack) ;

    isEmpty(&myStack) ;

    size(&myStack) ;

    search(&myStack,20) ;

    Stack myCopStack ;
    copyStack(&myStack,&myCopStack) ;

    Stack result ;
    mergeStacks(&myStack,&myCopStack,&result) ;

    printf("Kopyalanmis yigin : \n") ;
    printStack(&myCopStack) ;

    printf("Birlestirilmis yigin : \n") ;
    printStack(&result) ;

    clear(&myStack) ;
    clear(&myCopStack) ;

    Stack myTestStack ;
    initialize(&myTestStack) ;

    push(&myTestStack,22) ;
    push(&myTestStack,11) ;
    push(&myTestStack,33) ;
    push(&myTestStack,55) ;
    push(&myTestStack,44) ;

    sortStack(&myTestStack) ;
    printStack(&myTestStack) ;

    return 0;
}
