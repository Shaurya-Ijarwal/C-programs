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

void insertRear(int x) {
    if(isFull()) {
        printf("Deque is full\n");
        return;
    }
    else if(front == -1) {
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

int deleteRear() {
    if(isEmpty()) {
        printf("Deque is empty\n");
        return -1;
    }

    int x = deque[rear];

    if(front == rear) {
        front = rear = -1;
    }
    else {
        rear = (rear - 1 + MAX) % MAX;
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

    insertRear(10);
    insertRear(20);
    insertRear(30);
    insertRear(40);

    display();

    printf("\nDeleted from front: %d\n", deleteFront());
    printf("Deleted from rear: %d\n", deleteRear());

    display();
}