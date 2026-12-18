#include <iostream>

struct n{
    int data ;
    struct n *next ;
};
typedef n node ;

struct q{
    node *front ;
    node *rear ;
};
typedef q queue ;

int isEmpty(queue *q){
    return q -> front == NULL ;
}

void enqueue(queue *q,int value){
    node *newNode ;
    newNode = (node *)malloc(sizeof(node)) ;
    newNode -> data = value ;
    newNode -> next = NULL ;

    if(isEmpty(q)){
        q -> front = q -> rear = newNode ;
        q -> rear -> next = q -> front ;
    }
    else{
        q -> rear -> next = newNode ;
        q -> rear = newNode ;
        q -> rear -> next = q -> front ;
    }
}

void dequeue(queue *q){
    if(isEmpty(q)){
        printf("Kuyruk Zaten Bos!\n") ;
        return ;
    }

    node *temp = q -> front ;

    if(q -> front == q -> rear){
        q -> front = q -> rear = NULL ;
        return ;
    }
    else {
        q -> front = q -> front -> next ;
        q -> rear -> next = q -> front ;
    }

    free(temp) ;
}

void displayQueue(queue *q){
    if(isEmpty(q)){
        printf("Kuyruk Zaten Bos!\n") ;
        return ;
    }

    node *temp = q -> front ;
    printf("Dairesel Kuyruk :") ;
    do{
        printf("%d -> ",temp -> data) ;
        temp = temp -> next ;
    }while( temp != q -> front) ;

    printf("Tekrar Basa Dondu !\n") ;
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

    dequeue(q) ;
    displayQueue(q) ;

    enqueue(q,50) ;
    displayQueue(q) ;



    return 0;
}
