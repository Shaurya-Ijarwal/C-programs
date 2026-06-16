#include <stdio.h>
#define MAX 5

int cqueue[MAX];
int front = -1, rear = -1;

void enqueue(int x){
    if((front==-1)&&(rear==-1)){
        front = 0;
        rear = 0;
        cqueue[rear]=x;
    }
    else if(front == ((rear+1)%MAX)){
        printf("Queue is full");
    }
    else{
        rear = ((rear+1)%MAX);
        cqueue[rear]=x;
    }
}
void dequeue(){
    if((front==-1)&&(rear==-1)){
        printf("The queue is empty");
    }
    else{
        printf("\n%d\n",cqueue[front]);
        front = ((front+1)%MAX);
    }
}
void display(){
    if(front == -1 && rear == -1){
        printf("Queue is empty\n");
        return;
    }

    int i = front;
    while(1){
        printf("%d\t", cqueue[i]);
        if(i == rear) break;
        i = (i + 1) % MAX;
    }
    printf("\n");
}
int main(){
    enqueue(1);
    enqueue(2);
    enqueue(3);
    enqueue(4);
    enqueue(5);
    display();

    dequeue();
    dequeue();
    display();
    enqueue(6);
    enqueue(7);
    display();
}
