#include <stdio.h>
#include <stdlib.h>
#define CALLOC(p,n,s)\
if(!((p)=calloc(n,s))){\
fprintf(stderr,"Insufficient Memory");\
exit(EXIT_FAILURE);}

int **make2darray(int rows){
    int **x,i;
    CALLOC(x,rows,sizeof(*x));

    for(i=0;i<rows;i++){
        int cols = 2*rows+1;
        CALLOC(x[i],cols,sizeof(**x));
    }
    return x;
}
int main(){
    int **myArray;
    myArray = make2darray(5);
    myArray[2][4] = 6;
    for (int j=0;j<5;j++){
        for(int k=0;k<(2*j+1);k++){
            printf("%d\t",myArray[j][k]);
        }
        printf("\n");
    }
    return 0;
}