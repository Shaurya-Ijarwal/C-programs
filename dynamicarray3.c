#include <stdio.h>
#include <stdlib.h>

#define CALLOC(p,n,s)\
if(!((p)=calloc(n,s))){\
fprintf(stderr,"Insufficient Memory");\
exit(EXIT_FAILURE);}

int **make2darray(int rows,int cols){
    int **y;
    CALLOC(y,rows,sizeof(*y));

    for(int i=0;i<rows;i++){
        CALLOC(y[i],cols,sizeof(**y));
    }
    return y;
}

void add(int **a, int **b, int **c, int rows, int cols){
    for(int i=0;i<rows;i++){
        for(int j=0;j<cols;j++){
            c[i][j]=a[i][j]+b[i][j];
        }
    }
}

int main(){
    int **myArray1,**myArray2,**result;
    myArray1 = make2darray(5,10);
    myArray1[2][4] = 6;
    myArray2 = make2darray(5,10);
    myArray2[2][4] = 6;
    result = make2darray(5,10);
    add(myArray1,myArray2,result,5,10);
    for (int j=0;j<5;j++){
        for(int k=0;k<10;k++){
            printf("%d\t",result[j][k]);
        }
        printf("\n");
    }
    return 0;
}
