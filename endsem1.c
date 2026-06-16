#include <stdio.h>
#define MAX 10
int arr1[MAX] = {1,2,3,4,5};
int size = 5;

void insert(int x,int pos){
    int i = size-1;
    if(pos<0||pos>size){
        printf("Invalid index");
        return;
    }
    if(size==MAX){
        printf("The array is full");
        return;
    }
    else{
        while(i>=pos){
            arr1[i+1]=arr1[i];
            i=i-1;
        }
        arr1[pos]=x;
        size++;
    }
}
void delete(int pos){
    if(pos<0||pos>size-1){
        printf("Invalid index");
        return;
    }
    int i = 0;
    i = pos;
    while(i<=size-1){
        arr1[i]=arr1[i+1];
        i++;
    }
    size--;
}
void display(){
    for(int i=0;i<size;i++){
        printf("%d\t",arr1[i]);
    }
}
int main(){
    display();
    insert(6,5);
    insert(22,3);
    delete(4);
    printf("\n");
    display();
}