#include<stdio.h>

//taking user input
int main(){
    // printf stops taking input after encountering whitespaces
    printf("Enter ur full name: ");
    char name[30];
    scanf("%s",name);
    printf ("Hello %s\n",name);

    //using fgets() to take input
    printf("Again \n");
    char name2[30];
    printf("Enter ur full name: ");
    fgets(name2, sizeof(name2),stdin);
    printf ("Hello %s\n",name2);
    return 0;

    /*
    The above code gives this output




    Explaination (by AI):
    Why this happened
    scanf stopped early: When you typed bhalu n saurus, scanf("%s", name) only took bhalu.
    It stopped at the first space.
    
    The remaining characters ( n saurus\n) stayed behind in the input buffer
    (the temporary storage for your keystrokes).
    
    fgets didn't wait: When your code reached fgets, it didn't wait for you to type.
    It looked at the buffer, saw n saurus\n already sitting there, and grabbed it immediately.
    */

    //SO BASICALLY, DO NOT USE fgets() after scanf()
}