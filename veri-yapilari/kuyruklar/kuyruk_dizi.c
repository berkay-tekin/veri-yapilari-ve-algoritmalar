#include <stdio.h>
#define MAX 100

typedef struct {
    int items[MAX];
    int front;
    int rear;
} Queue;

void initializeQueue(Queue *q) {
    q->front = -1;
    q->rear = -1;
}

int isFull(Queue *q) {
    return q->rear == MAX - 1;
}

int isEmpty(Queue *q) {
    return q->front == -1 || q->front > q->rear;
}

void enqueue(Queue *q, int value) {
    if (isFull(q)) {
        printf("Kuyruk Dolu! Ekleme Yapilamaz!\n");
        return;
    }

    if (isEmpty(q)) {
        q->front = 0;
    }

    q->rear++;
    q->items[q->rear] = value;
}

void dequeue(Queue *q) {
    if (isEmpty(q)) {
        printf("Kuyruk Bos! Silinecek Eleman Yok!\n");
        return;
    }

    printf("Silinen Eleman: %d\n", q->items[q->front]);
    q->front++;

    if (q->front > q->rear) {
        q->front = q->rear = -1; // Kuyruk boş
    }
}

void peek(Queue *q) {
    if (isEmpty(q)) {
        printf("Kuyruk Bos!\n");
        return;
    }

    printf("Kuyruk Basi: %d\n", q->items[q->front]);
}

void displayQueue(Queue *q) {
    if (isEmpty(q)) {
        printf("Kuyruk Bos!\n");
        return;
    }

    printf("Kuyruk: ");
    for (int i = q->front; i <= q->rear; i++) {
        printf("%d -> ", q->items[i]);
    }
    printf("NULL\n");
}

int main() {
    Queue q;
    initializeQueue(&q);

    enqueue(&q, 10);
    enqueue(&q, 20);
    enqueue(&q, 30);
    enqueue(&q, 40);

    displayQueue(&q);

    peek(&q);

    dequeue(&q);
    displayQueue(&q);

    dequeue(&q);
    displayQueue(&q);

    return 0;
}
