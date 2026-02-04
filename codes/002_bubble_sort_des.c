#include <stdio.h>
int main()
{
    printf("\nBubble sort\n");/*
    printf("Press enter to continue...\n");
    char nothing;
    scanf("%c",&nothing);*/

    int nums_random[8] = {12,34,2,33,22,45,21,121};

    printf("here is the randomised array we are gonna sort:\n (in descending order: )");
    int len=sizeof(nums_random)/sizeof(nums_random[0]);
//print array elements
    for (int m=0; m<len;m++){
        printf("%d ",nums_random[m]);
    }
    printf("\n");

    int last_index=len-1;
    for (int i=0;i<last_index;i++)
    {
        for (int j=0;j<last_index-i;j++)
        {
            if (nums_random[j]<nums_random[j+1]){
                //interchange
                int temp=nums_random[j];
                nums_random[j]=nums_random[j+1];
                nums_random[j+1]=temp;
            }
        }
    }

    printf("\nHere is the sorted array: \n");

    //print array elements
    for (int m=0; m<len;m++){
        printf("%d ",nums_random[m]);
    }
    printf("\n");
}


