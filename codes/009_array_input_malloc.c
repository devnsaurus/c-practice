#include<stdio.h>
#include <stdlib.h>
int main(){
    int n;
    printf("\nEnter size of array: ");
    scanf("%d",&n);
    int *arr;
    arr = (int*)malloc(n*sizeof(int));
    
    for (int i=0; i<n;i++){
        arr[i]=i+1;
    }

    printf("\nThe elements are: ");
    for (int i =0; i<n; i++){
        printf("%d ",arr[i]);
    }
    printf("\n");
    free(arr);

    printf("printing after free-ing the memory\n");
    printf("\nThe elements are: ");
    for (int i =0; i<n; i++){
        printf("%d ",arr[i]);
    }
    printf("\n");
}