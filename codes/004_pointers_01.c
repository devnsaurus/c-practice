#include<stdio.h>
int main(){
    int a=100;
    int b=90;
    int *p;
    p = &a;
    printf("&a: %p\n",&a);
    printf("p: %p\n",p);
    printf("*p: %d",*p);

    printf("\n");

    int arr[]= {101,88,77,345};
    printf("Printing the array name(arr): %p\n",arr);
    printf("Printing arr[2]: %d\n",arr[2]);
    printf("Printing *(arr+2): %d\n",*(arr+2));
    
    printf("Printing arr[2]: %d\n",arr[2]);
    printf("Printing 2[arr]: %d\n",2[arr]);

    printf("Printing *arr: %d\n",*arr);


    printf("Printing *arr+1: %d\n",*arr+1);
    printf("Printing *(arr+1): %d\n",*(arr+1));
}