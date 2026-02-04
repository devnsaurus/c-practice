#include<stdio.h>
int main()
{

    //declaring 2D-array
    #define row 3;
    #define col 3;
    int arr[row][col]={1,2,3,4,5,6,7,8,9};
    
    
    //printing the 2D-array
    printf("\nHere is the array: \n");
    for (int i=0;i<row;i++){
        for (int j=0;j<col;j++){
            printf("%d ",arr[i][j]);
        }
        printf("\n");
    }

    printf("\nsize of a[0]: %ld\n", sizeof(arr[0])/sizeof(arr[0][0]));
    printf("\nprinting **arr: %d",**arr);

    int *p;
    p=arr[0];
    printf("\nprinting **p: %d",*p);

    printf("\n");
}
    