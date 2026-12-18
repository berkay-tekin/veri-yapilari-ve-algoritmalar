#include <stdio.h>
#include <stdlib.h>

// Node(Dugum) yapisi
typedef struct Node {
    int data ;
    struct Node *next ;
}Node;

// Stack(Yigin) yapisi
typedef struct {
    Node *top ;
}Stack;

// Stack baslatma
void initialize(Stack *s){
    s -> top = NULL ;
}

// Yigin eleman ekleme
void push(Stack *s, int value) {
    Node *newNode = (Node *)malloc(sizeof(Node)) ;

    if(newNode == NULL ){
        printf("Bellek Yetersiz!\n") ;
        return ;
    }
    newNode -> data = value ;
    newNode -> next = s -> top ;
    s -> top = newNode ;
}

// Yigin eleman cikarma
void pop(Stack *s){
    if(s -> top == NULL) {
        printf("Yigin Bos!\n") ;
        return ;
    }
    Node *temp = s -> top ;
    printf("Cikarilan eleman : %d\n" ,temp -> data ) ;
    s -> top = s -> top -> next ;
    free(temp) ;
}

// Yigin tepesssindeki eleman yazdirma
void peek(Stack *s) {
    if(s -> top == NULL) {
        printf("Yigin Bos!\n") ;
    } else {
        printf("Yigin Tepesi : %d\n", s -> top -> data) ;
    }
}

// Yigin bos olup olmadigini kontrol eden fonk
void isEmpty(Stack *s){
    if(s -> top == NULL) {
        printf("Yigin Bos!\n") ;
    } else {
        printf("Yiginda eleman bulunmaktadir.\n") ;
    }
}

// Yigini yazdirma fonk
void printStack(Stack *s){
    Node *temp = s -> top ;
    if(temp == NULL){
        printf("Yigin Bos! Yazdiralacak eleman yok.\n") ;
        return ;
    }
    printf("Yigin Elemanlari(Ustten-Alta):\n");
    while(temp != NULL) {
        printf("%d\n",temp -> data) ;
        temp = temp -> next ;
    }
}

// Yigini temizleme
void clear(Stack *s){
    Node *current = s -> top ;
    Node *temp ;

    while(current != NULL) {
        temp = current ;
        current = current -> next ;
        free(temp) ;
    }
    s -> top = NULL ;
    printf("Yigin tamamen temizlendi.\n") ;
}

// Yigindaki eleman sayisini veren fonk
void size(Stack *s) {
    int count = 0 ;
    Node *iter = s -> top ;
    while(iter != NULL) {
        count++ ;
        iter = iter -> next ;
    }
    printf("Yiginda bulunan eleman sayisi : %d\n",count) ;
}

// Yigindaki bir elemani arama
void search(Stack *s,int value) {
    Node *iter = s -> top ;
    int position = 0 ;
    while(iter != NULL){
        if(iter -> data == value) {
            printf("Eleman %d bulundu.Konumu ustten %d. sirada\n",value,position) ;
            return ;
        }
        iter = iter -> next ;
        position++ ;
    }
    printf("Eleman %d bulunamadi!\n",value) ;
}

// Yiginlari birlestiren fonk
void mergeStacks(Stack *s1,Stack *s2,Stack *result) {
    initialize(result) ;

    Node *temp = s1 -> top ;
    while(temp != NULL) {
        push(result,temp -> data) ;
        temp = temp -> next ;
    }

    temp = s2->top;
    while (temp != NULL) {
        push(result, temp->data) ;
        temp = temp->next ;
    }
    printf("Yiginlar birlestirildi!\n") ;
}

int eleman_sayisi(Stack *s){
    Node *temp = s->top ;
    int count = 0 ;
    while(temp != NULL) {
        count++ ;
        temp = temp -> next ;
    }
    return count ;
}

// Yigini baska yigina kopyalama
void copyStack(Stack *source,Stack *dest){
    initialize(dest) ;

    if(source -> top == NULL) {
        return ;
    }
    int tempArray[eleman_sayisi(source)] ;
    int count = 0 ;
    Node *temp = source -> top ;

    while(temp != NULL) {
        tempArray[count++] = temp -> data ;
        temp = temp -> next ;
    }

    for(int i = count -1 ; i >= 0 ; i--){
        push(dest,tempArray[i]) ;
    }
    printf("Yigin basariyla kopyalandi!\n") ;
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

    return 0;
}
