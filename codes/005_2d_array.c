#include<stdio.h>
int main()
{
    //get no of rows and columns
    int row, col;
    printf("\nEnter no of rows: ");
    scanf("%d",&row);
    printf("\nEnter no of columns: ");
    scanf("%d",&col);
    printf("Enter elements: \n");
    int ele;

    //declaring 2D-array
    int arr[row][col];
    //taking input
    for (int i=0;i<row;i++){
        for (int j=0;j<col;j++){
            scanf("%d",&ele);
            arr[i][j]=ele;
        }
    }
    
    //printing the 2D-array
    printf("\nHere is the array you entered: \n");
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
    