#include <stdio.h>
#define MAX 5
int deque[MAX];
int front = -1;
int rear = -1;

void insertfront(int x){
    if(front==-1 && rear==-1){
        front=0;
        rear=0;
        deque[front]=x;
        return;
    }
    if(front==((rear+1)%MAX)){
        printf("The deque is full");
        return;
    }
    front = (front-1+MAX)%MAX;
    deque[front]=x;
}
void insertrear(int x){
    if(front==-1 && rear==-1){
        front=0;
        rear=0;
        deque[rear]=x;
        return;
    }
    if(front==((rear+1)%MAX)){
        printf("The deque is full");
        return;
    }
    rear = (rear+1)%MAX;
    deque[rear]=x;
}
void deletefront(){
    if(front==-1&&rear==-1){
        printf("The deque is empty");
        return;
    }
    if(front==rear){
        front=-1;
        rear=-1;
        return;
    }
    front = (front+1)%MAX;
}
void display(){
    int i = front;
    while(1){
        printf("%d\t", deque[i]);
        if(i == rear) break;
        i = (i + 1) % MAX;
    }
}
int main(){
    insertfront(1);
    insertrear(2);
    insertfront(3);
    insertrear(45);
    insertfront(10);
    printf("\n");
    display();
    deletefront();
    deletefront();
    printf("\n");
    display();
}