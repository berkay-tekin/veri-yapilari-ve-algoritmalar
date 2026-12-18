#include <stdio.h>
#define MAX 100 //Yiginin Maksimum Kapasitesi

// Yigin yapisi
typedef struct {
    int items[MAX] ;
    int top ;
}Stack;

// Yigin baslatma
void initialize(Stack *s) {
    s->top = -1 ;
}

// Yigina eleman ekleme
void push(Stack *s, int value) {
    if (s -> top == MAX - 1 ) {
        printf("Yigin Dolu!\n") ;
    } else {
        s -> items[++(s -> top)] = value ;
    }
}

// Yigindan eleman cikarma
void pop(Stack *s){
    if (s->top == -1) {
        printf("Yigin Bos!\n");
    } else {
        printf("Cikarilan eleman : %d\n",(s->items[(s->top)--]));
    }
}

// Yigin tepesini gosterme
void peek(Stack *s) {
    if(s -> top == -1) {
        printf("Yigin Bos!\n") ;
    }
    else{
        printf("Yigin tepesi : %d\n",s -> items[s -> top]) ;
    }
}

// Yiginin bos olup olmadigini kontrol etme
void isEmpty(Stack *s) {
    if(s -> top == -1){
        printf("Yigin Bos!\n") ;
    }
    else{
        printf("Yiginda mevcut eleman bulunmaktadir.\n") ;
    }
}
// Yigin yazdirma
void printStack(Stack *s) {
    if (s->top == -1) {
        printf("Yigin Bos!\n") ;
    }else{
        printf("Yigin Elemanlari(Ustten-Alta) : \n") ;
        for(int i = s -> top ; i >= 0 ; i--){
            printf("%d\n",s -> items[i]) ;
        }
    }
}

// Yigin ters cevirme
void reverseStack(Stack *s) {
    if(s -> top <= 0 ){
        printf("Yigindan ters cevrilecek kadar eleman yok!\n");
        return ;
    }
    int start = 0 ;
    int end = s -> top ;

    while(start < end) {
        int temp = s -> items[start] ;
        s -> items[start] = s -> items[end] ;
        s -> items[end] = temp ;
        start++ ;
        end-- ;
    }
    printf("Yigin ters cevrildi!\n") ;
}

// Yigin tam dolu mu?
void isFull(Stack *s) {
    if( s -> top == MAX - 1){
        printf("Yigin Dolu!\n") ;
    }else{
        printf("Yiginda Bos Alan Mevcut\n") ;
    }
}

// Yigindaki eleman sayisi dondurme
void size(Stack *s) {
    printf("Yiginda bulunan eleman sayisi : %d\n",(s -> top) +1) ;
}

// Yigin temizleme
void clear(Stack *s) {
    s -> top = -1 ;
    printf("Yigin temizlendi.\n") ;
}

// Yigini baska yigina kopyalama
void copyStack(Stack *source, Stack *copy) {
    copy -> top = source -> top ;
    for(int i = 0 ; i <= source ->top ; i++) {
        copy -> items[i] = source -> items[i] ;
    }
    printf("Yigin basariyla kopyalandi.\n") ;
}

// Yigin icinde deger arama
void serach(Stack *s,int value) {
    for(int i = 0 ; i <= s->top ; i++) {
        if(s -> items[i] == value ) {
            printf("Aranan Eleman yigin icinde alttan %d. sirada mecvcut\n",i+1) ;
            return ;
        }
    }
    printf("Aranan deger liste icinde mevcut degil!\n") ;

}

// Yiginda en ustteki iki elemani degistirme
void swapTop(Stack *s) {
    if(s -> top < 1) {
        printf("Yiginda degistirilecek iki eleman yok.\n") ;
        return ;
    }
    int temp = s -> items[s -> top ] ;
    s -> items[s -> top] = s -> items[(s -> top) -1] ;
    s -> items[(s -> top) -1] = temp ;
    printf("Yiginin tepesindeki iki eleman yer degistirdi.\n") ;
}

// Yigindaki elemanlari siralama
void sortStack(Stack *s){
    if(s -> top < 1) {
        printf("Siralama icin yeterli eleman yok!\n");
        return ;
    }

    for(int i = 0 ; i <= s -> top ; i++){
        for(int j = i+1 ; j <= s -> top ; j++){
            if(s -> items[i] > s -> items[j]){
                int temp = s -> items[i];
                s -> items[i] = s-> items[j] ;
                s -> items[j] = temp ;
            }
        }
    }
    printf("Yigin elemanlari kucukten buyuge siralandi.\n");

}

// Yiginlari birlestirme
void mergeStacks(Stack *s1,Stack *s2,Stack *result){
    initialize(result);
    // ilk yigini ekleme
    for(int i = 0 ; i <= s1 -> top ; i++){
        result -> items[++(result -> top)] = s1 -> items[i] ;
    }
    // ikinci yigini ekleme
    for(int i = 0 ; i <= s2 -> top ; i++) {
        push(result, s2 -> items[i]) ;
    }
    printf("Yiginlar birlestirildi!\n") ;
}



int main(void) {
    Stack myStack ;
    initialize(&myStack) ;

    push(&myStack,70) ;
    push(&myStack,20) ;
    push(&myStack,50) ;
    push(&myStack,40) ;
    push(&myStack,30) ;
    push(&myStack,60) ;
    push(&myStack,10) ;

    peek(&myStack) ;

    pop(&myStack) ;
    pop(&myStack) ;

    peek(&myStack) ;

    isEmpty(&myStack) ;
    printStack(&myStack);

    reverseStack(&myStack) ;
    printStack(&myStack) ;

    isFull(&myStack) ;

    size(&myStack);

    Stack myCopiedStack ;
    initialize(&myCopiedStack) ;

    copyStack(&myStack,&myCopiedStack) ;
    printStack(&myCopiedStack) ;
    printStack(&myStack) ;

    serach(&myStack,80) ;
    serach(&myStack,70) ;

    swapTop(&myStack);
    printStack(&myStack);

    sortStack(&myStack) ;
    printStack(&myStack) ;

    Stack myUnitedStack ;
    mergeStacks(&myStack,&myCopiedStack,&myUnitedStack) ;
    printStack(&myUnitedStack) ;

    clear(&myStack) ;
    clear(&myCopiedStack) ;
    printStack(&myStack);
    printStack(&myCopiedStack) ;

    return 0;
}
