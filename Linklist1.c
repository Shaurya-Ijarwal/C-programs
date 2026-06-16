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
    struct node *first, *second, *temp;
    MALLOC(first,sizeof(*first));
    MALLOC(second,sizeof(*second));
    second->link = NULL;
    second->data = 20;
    first->link = second;
    first->data = 10;
    temp = first;
    while((temp)!=NULL){
        printf("%d",temp->data);
        temp = temp->link;
    }

    return 0;
}