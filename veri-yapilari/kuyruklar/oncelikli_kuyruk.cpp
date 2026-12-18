#include <iostream>

struct n{
    int data ;
    int priority ;
    struct n *next ;
};
typedef n node ;

void enqueue(node **head,int data,int priority) {
    node *temp;
    temp = (node *)malloc(sizeof(node)) ;
    temp->data = data;
    temp->priority = priority;

    if (*head == NULL || (*head)->priority > priority) {
        temp->next = *head;
        *head = temp;
        return;
    }

    node *current = *head;
    while(current->next != NULL && current->next->priority <= priority){
        current = current->next;
    }

    temp -> next = current -> next ;
    current -> next = temp ;
}

void dequeue(node **head){
    if(*head == NULL ) {
        printf("Kuyruk bos!\n") ;
        return ;
    }

    node *temp = *head ;
    *head = (*head) -> next ;
    free(temp ) ;
}

void peek(node *head){
    if(head == NULL ){
        printf("kuyruk Bos!\n") ;
        return ;
    }
    printf("Kuyruk Basi : %d\n",head -> data ) ;
}

void displayQueue(node *head ){
    if(head == NULL ){
        printf("Kuyruk Bos!\n") ;
        return ;
    }
    node *temp = head ;
    printf("Oncelikli Kuyruk : ") ;
    while(temp != NULL ){
        printf("%d [O : %d] -> ",temp -> data , temp -> priority) ;
        temp = temp -> next ;
    }
    printf("NULL\n") ;
}

int main() {
    node *head ;
    head = (node *)malloc(sizeof(node)) ;
    head = NULL ;

    enqueue(&head,10,2) ;
    enqueue(&head,20,1) ;
    enqueue(&head,30,3) ;
    enqueue(&head,40,2) ;

    displayQueue(head) ;

    peek(head) ;

    dequeue(&head) ;
    displayQueue(head) ;


    return 0;
}
