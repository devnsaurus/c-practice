#include<stdio.h>
#include<stdbool.h>

typedef struct {
    char name[50];
    int age;
    float gpa;
    bool isFullTime;
}student;

student students_arr[5]={
    {"Bob", 19, 4.52, 1},
    {"Alan", 20, 7.5, 0},
    {"Abhi", 21, 7.43, 1},
    {"Dev", 20, 7.11, 0},
    {"Dave", 19, 9.52, 1}  
};

int main()
{
    printf("\n Printing struct array using a for loop: ");
    for (int i=0; i<5;i++)
    {
        printf("Name: %s\n",students_arr[i].name);
        printf("Age: %d\n",students_arr[i].age);
        printf("GPA: %f\n",students_arr[i].gpa);
        printf("isFullTime: %s\n",(students_arr[i].isFullTime)? "Yes":"No");
        printf("\n");
    }
}