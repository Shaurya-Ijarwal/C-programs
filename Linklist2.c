#include <stdio.h>
#include <stdlib.h>
#define MALLOC(p,s)\
if(!((p)=malloc(s))){\
fprintf(stderr,"Insufficient Memory");\
exit(EXIT_FAILURE);}

struct node{
    int data;
    struct node *link;
};

int main(){
    struct node *head, *newnode, *temp;
    head = NULL;
    int ch=1;
    while(ch){
        MALLOC(newnode,sizeof(*newnode));
        newnode->link = NULL;
        printf("Enter The value you wish to add into the list: ");
        scanf("%d",&newnode->data);
        if(head==0){
            head = newnode;
            temp = head;
        }
        else{
            while(temp->link!=NULL){
                temp = temp->link;
            }
            temp->link = newnode;
        }
        printf("\n");
        printf("Do you want to continue 1/0: ");
        scanf("%d",&ch);
    }
    temp = head;
    while(temp!=NULL){
        printf("%d\t",temp->data);
        temp = temp->link;
    }

    int val;
    newnode = malloc(sizeof(*newnode));
    printf("\nEnter the new element: ");
    scanf("%d",&newnode->data);
    printf("Enter the value after which you want insertion: ");
    scanf("%d",&val);
    temp = head;
    while(temp->data!=val){
        temp = temp->link;
    }
    newnode->link = temp->link;
    temp->link = newnode;
    temp = head;
    while(temp!=NULL){
        printf("%d\t",temp->data);
        temp = temp->link;
    }

    int del;
    printf("\nEnter the value to be deleted: ");
    scanf("%d",&del);
    temp = head;
    while(temp->link->data!=del){
        temp = temp->link;
    }
    free(temp->link);
    if (temp->link!=NULL){
        temp->link=temp->link->link;
    }
    else{
        printf("Element does not exist");
    }
    temp = head;
    while(temp!=NULL){
        printf("%d\t",temp->data);
        temp = temp->link;
    }
}
