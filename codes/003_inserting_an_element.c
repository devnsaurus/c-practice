/*
Insert an element at an index in an existing array
*/

#include<stdio.h>

int main(){
    //array
    int arr[11]={23, 34, 45, 46, 57, 68, 79, 80, 91, 10};

    int arr_size=sizeof(arr)/sizeof(arr[0]);
    //printing the array
    printf("\nThis is the existing arrray: \n");
    for (int i =0; i<arr_size; i++)
    {
        printf("%d ",arr[i]);
    }
    printf("\n");

    //get element to insert and position
    int ele;
    int index; int pos;

    printf("Enter the position at which you want to enter the element: \n(position = 1, 2, 3, ...)\n \t\t:");
    scanf("%d",&pos);
    printf("Enter the element: ");
    scanf("%d",&ele);
    index = pos-1;
    int last_index=arr_size-1;

    //shift elements to right
    for (int i = last_index; i>index; i--)
    {
        arr[i]=arr[i-1];
        for (int i =0; i<arr_size; i++)
        {
            printf("%d ",arr[i]);
        }
        printf("\n");
    }
    //assign ele at index
    arr[index]=ele;
    //display again
    for (int i =0; i<arr_size; i++)
        {
            printf("%d ",arr[i]);
        }
        printf("\n");
}