#include <stdio.h>

int print_func(int x[],int i){
    printf("The adderess of the ith element is: %u",x+i*sizeof(int));
    printf("\nThe value at this address is %d",x[i]);
}

int main(){
    int one[] ={0,1,2,3,4};
    print_func(one,3);

    return 0;
}