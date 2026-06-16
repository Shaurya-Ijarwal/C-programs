#include <stdio.h>
#define SIZE 10
int queue[SIZE];
int front = -1, rear = -1;

void enqueue(int x){
    if((front==-1)&&(rear==-1)){
        front = 0;
        rear = 0;
        queue[rear]=x;
    }
    if(rear == SIZE-1){
        printf("The queue is full");
    }
    else{
        rear++;
        queue[rear]=x;
    }
}
void dequeue(){
    if((front==-1)&&(rear==-1)){
        printf("The queue is empty");
    }
    else{
        printf("\n%d\n",queue[front]);
        front++;
    }
}
void display(){
    if((front==-1)&&(rear==-1)){
        printf("The queue is empty");
    }
    else{
        for(int i=front;i<=rear;i++){
            printf("%d\t",queue[i]);
        }
    }
}

int main(){
    enqueue(1);
    enqueue(2);
    enqueue(3);
    enqueue(4);
    enqueue(5);
    enqueue(6);
    enqueue(7);

    display();

    dequeue();
    display();

    dequeue();
    display();
}