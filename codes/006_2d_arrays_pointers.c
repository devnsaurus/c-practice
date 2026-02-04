#include<stdio.h>
int main()
{

    //declaring 2D-array
    #define row 3
    #define col 3
    int arr[row][col]={12,25,34,14,56,36,47,85,9};
    
    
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

    int (*p)[col]=arr;
    //p=arr[0];
    printf("\nprinting **p: %d",**p);

    printf("\n");
}
    