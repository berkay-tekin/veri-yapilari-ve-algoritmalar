#include <iostream>

typedef struct node {
    int data ;
    struct node *next ;
}node;

typedef struct {
    node *front ;
    node *rear ;
}queue;

void enqueue(queue *q,int value){
    node *newNode = (node *)malloc(sizeof(node)) ;
    newNode -> data = value ;
    newNode -> next = NULL ;

    if(q -> rear == NULL) {
        q -> front = q -> rear = newNode ;
    }

    q -> rear -> next = newNode ;
    q -> rear = newNode ;
}

void dequeue(queue *q){
    if(q -> front == NULL) {
        printf("Kuyruk Bos! Silinicek Eleman Yok!\n") ;
        return ;
    }

    node *temp = q -> front ;
    q -> front = q -> front -> next ;

    if(q -> front == NULL){
        q -> rear = NULL ;
    }

    free(temp) ;
}

void peek(queue *q){
    if(q -> front == NULL){
        printf("Kuyruk Bos!\n") ;
        return ;
    }
    printf("Kuyruk Basi : %d \n",q -> front -> data ) ;
}

void displayQueue(queue *q) {
    if(q -> front == NULL ){
        printf("Kuyruk Bos!") ;
        return ;
    }
    node *temp = q -> front ;
    printf("Kuyruk :") ;
    while(temp != NULL ) {
        printf("%d -> ",temp -> data) ;
        temp = temp -> next ;
    }
    printf("NULL\n") ;
}


int main() {
    queue *q ;
    q = (queue *)malloc(sizeof(queue)) ;
    q -> front = q -> rear = NULL ;

    enqueue(q,10) ;
    enqueue(q,20) ;
    enqueue(q,30) ;
    enqueue(q,40) ;

    displayQueue(q) ;

    peek(q) ;

    dequeue(q) ;
    displayQueue(q) ;

    dequeue(q) ;
    displayQueue(q) ;


    return 0;
}
