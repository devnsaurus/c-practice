#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main(){
    //fixed array
    //read stdin buffer using fgets(buffer, size, source) 
    //buffer corresponds to the array in which you will store the name
    /* simplest use of fgets:
    char name[30];
    printf("\nEnter name : ");
    fgets(name, sizeof(name), stdin);
    printf("Hello %s\n",name);
    */
    
    char *name;
    char tempBuffer[1024]={};
    printf("\nbefore entering name\nsizeof(tempBuffer)= %ld",sizeof(tempBuffer));
    printf("\nstrlen(tempBuffer) = %ld",strlen(tempBuffer));


    printf("\nEnter name : ");
    
    if (fgets(tempBuffer,sizeof(tempBuffer),stdin) !=NULL)
    {
        name = (char*)malloc(strlen(tempBuffer)+1);
        printf("\n after entering name:");
        printf("\nsizeof(tempBuffer)= %ld",sizeof(tempBuffer));
        printf("\nstrlen(tempBuffer) = %ld",strlen(tempBuffer));
        
        strcpy(name,tempBuffer);
    }
    printf("\nHello %s\n",name);
    free(name);


}