#include <stdio.h>
#define MAX 10

int deque[MAX];
int front = -1;
int rear = -1;

int isFull() {
    return ((rear + 1) % MAX == front);
}

int isEmpty() {
    return (front == -1);
}

void insertFront(int x) {
    if(isFull()) {
        printf("Deque is full\n");
        return;
    }

    if(front == -1) {
        front = rear = 0;
    }
    else {
        front = (front - 1 + MAX) % MAX;
    }

    deque[front] = x;
}

void insertRear(int x) {
    if(isFull()) {
        printf("Deque is full\n");
        return;
    }

    if(front == -1) {
        front = rear = 0;
    }
    else {
        rear = (rear + 1) % MAX;
    }

    deque[rear] = x;
}

int deleteFront() {
    if(isEmpty()) {
        printf("Deque is empty\n");
        return -1;
    }

    int x = deque[front];

    if(front == rear) {
        front = rear = -1;
    }
    else {
        front = (front + 1) % MAX;
    }

    return x;
}

void display() {
    if(isEmpty()) {
        printf("Deque empty\n");
        return;
    }

    int i = front;
    while(i != rear) {
        printf("%d ", deque[i]);
        i = (i + 1) % MAX;
    }
    printf("%d", deque[rear]);
}

int main() {

    insertRear(20);
    insertRear(30);
    insertFront(10);
    insertFront(5);

    display();

    printf("\nDeleted from front: %d\n", deleteFront());

    display();
}