#include <stdio.h>
#define MAX 10
int top = -1;
int top2 = -1;
int s1[MAX];
int s2[MAX];

void enqueue(int s[],int x){
    if(top==MAX-1){
        printf("The queue is full");
    }
    else{
        top++;
        s[top]=x;
    }
}
int pop1(){
    if(top==-1){
        printf("The stack is empty");
    }
    else{
        return(s1[top--]);
    }
}
int pop2(){
    if(top==-1){
        printf("The stack is empty");
    }
    else{
        return(s2[top2--]);
    }
}
int dequeue(){
    if(top==-1 && top2==-1){
        printf("Queue empty\n");
        return -1;
    }
    if(top2==-1){
        while(top!=-1){
            s2[++top2]=s1[top--];
        }
    }
    return(s2[top2--]);
}
int main(){
    enqueue(s1,1);
    enqueue(s1,2);
    enqueue(s1,3);
    enqueue(s1,4);
    for(int i=0;i<=top;i++){
        printf("%d\t",s1[i]);
    }
    printf("\n");
    printf("%d\n",dequeue());
    printf("%d\n",dequeue());
}