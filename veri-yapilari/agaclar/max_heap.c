#include <stdio.h>
#define MAX_SIZE 100

typedef struct {
    int data[MAX_SIZE] ;
    int size;
}MaxHeap;

void insert(MaxHeap *heap,int value) {
    if(heap->size >= MAX_SIZE) {
        printf("Heap dolu!\n") ;
        return ;
    }

    // Elemani sona ekle
    int i = heap -> size ;
    heap -> data[i] = value ;
    heap -> size++ ;

    // yukari dogru sift-up islemi
    while(i != 0 && heap->data[(i - 1) / 2] < heap -> data[i]){
        //Ebeveyn ve mevcut elemani yer degistir
        int temp = heap -> data[i] ;
        heap -> data[i] = heap -> data[(i - 1) / 2] ;
        heap -> data[(i - 1) / 2] = temp ;

        // Yukari cik
        i = (i - 1) / 2 ;
    }
}

void printHeap(MaxHeap *heap) {
    printf("Heap : ") ;
    for(int i = 0 ; i < heap -> size ; i++) {
        printf("%d ",heap -> data[i]) ;
    }
    printf("\n") ;
}

void heapifyDown(MaxHeap *heap,int i){
    int largest = i ;
    int left = 2*i + 1 ;
    int right = 2*i +2 ;

    // Sol cocuk daha buyukse
    if(left < heap -> size && heap -> data[left] > heap -> data[largest]){
        largest = left ;
    }
    // Sag cocuk daha buyukse
    if(right < heap -> size && heap -> data[right] > heap -> data[largest]){
        largest = right ;
    }

    // Eger cocuklardan biri daha
    if(largest != i ){
        int temp = heap -> data[i] ;
        heap -> data[i] = heap -> data[largest] ;
        heap -> data[largest] = temp ;

        heapifyDown(heap,largest) ;
    }
}

void heapSort(MaxHeap *heap) {
    int originalSize = heap -> size ;

    for(int i = heap -> size - 1 ; i > 0 ; i--) {
        int temp = heap -> data[0] ;
        heap -> data[0] = heap -> data[i] ;
        heap -> data[i] = temp ;

        heap -> size-- ;
        heapifyDown(heap,0) ;
    }

    heap -> size = originalSize ;
}



void deleteMax(MaxHeap *heap) {
    if(heap -> size <= 0 ) {
        printf("Heap bos!\n") ;
        return ;
    }
    int max_Value = heap -> data[0] ;

    heap -> data[0] = heap -> data[heap -> size -1 ] ;
    heap -> size-- ;

    heapifyDown(heap,0) ;

    printf("En buyuk deger %d silindi !\n",max_Value);
}

void buildHeapFromArray(MaxHeap *heap, int arr[], int n ){
    if(n > MAX_SIZE) {
        printf("Dizi boyutu MAX_SIZE dan buyuk ");
        return ;
    }
    for(int i = 0 ; i < n ; i++){
        heap -> data[i] = arr[i] ;
    }

    heap -> size = n ;

    for(int i = (n / 2) - 1; i >= 0; i--){
        heapifyDown(heap, i);
    }

}

void increaseKey(MaxHeap *heap, int index , int newValue){
    if(index < 0 || index >= heap -> size ) {
        printf("Gecersiz index!\n");
        return ;
    }
    if(newValue < heap -> data[index]){
        printf("Yeni deger mevcut degerden kucuk.");
        return;
    }

    heap -> data[index] = newValue ;
    // siftUp
    while(index != 0 && heap -> data[(index - 1) / 2] < heap -> data[index] ){
        int temp = heap -> data[index] ;
        heap -> data[index] = heap -> data[(index - 1) / 2] ;
        heap -> data[(index - 1 ) / 2 ] = temp ;

        index = (index - 1) / 2 ;
    }

}

void decreaseKey(MaxHeap *heap, int index, int newValue) {
    if(index < 0 || index >= heap->size) {
        printf("Gecersiz index!\n") ;
        return ;
    }

    if(newValue > heap->data[index]) {
        printf("Yeni deger mevcut degerden buyuk. increaseKey kullan!\n") ;
        return ;
    }

    heap->data[index] = newValue ;
    heapifyDown(heap, index) ;
}



int main(void) {
    MaxHeap heap;
    heap.size = 0 ;

    insert(&heap,10);
    insert(&heap,20);
    insert(&heap,5);
    insert(&heap,6);
    insert(&heap,1);
    insert(&heap,8);

    printHeap(&heap);

    deleteMax(&heap) ;

    printHeap(&heap) ;

    heapSort(&heap) ;
    printf("Siralama sonrasi kucukten buyuge heap : \n") ;
    printHeap(&heap) ;

    return 0;
}
