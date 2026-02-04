#include <stdio.h>

int main (void)
{
    int len;
    printf("Enter no of elements: ");
    scanf("%d",&len);

    char name[] = "bablu";
    printf("\n\nhi %s \nEnter any %d nos in ascending order: ",name, len);
    int nums[len];

    
    //concept of Variable Length Array (VLA)
    //puts array on the stack (not heap) 
    
    for (int i =0; i<len; i++){
        scanf("%d",&nums[i]);
    }
    printf("\ndone!!\n");

    printf("Here are the nos you entered: ");
    for (int i =0; i<len; i++){
        printf("%d ",nums[i]);
    }
    printf("\n");
    int ele;
    printf("\nEnter element to search: ");
    scanf("%d",&ele);

    int low=0; 
    int high=len;
    int mid=(high+low)/2;
    
    //loop for binary search
    int flag=0;
    while (ele!=nums[mid] && ele<=high){
        if (ele<nums[mid]) high=mid-1;
        if (ele>nums[mid]) low=mid+1;
        if (ele==nums[mid]) {
            printf("The number is found at index: %d", mid);
            flag =1;
            break;
        }
    }
    if (flag==0){
        printf("Number not found!!\n");
    }
}
//yo chat this a comment
