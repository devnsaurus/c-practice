#include <stdio.h>
#include<stdbool.h>

//method 1
/*struct student {
    char name[50];
    int age;
    float gpa;
    bool isFullTime;
};

int main()
{
    struct student student1 = {"bob",30,6.5,1};
    printf("%s\n", student1);
    return 0;
}
*/


//method 2
typedef struct {
    char name[50];
    int age;
    float gpa;
    bool isFullTime;
}student;


int main()
{
    student student1 = {"bob",30,6.5,1};
    printf("%s\n", student1.name);
    printf("%d\n", student1.age);
    printf("%f\n", student1.gpa);
    printf("%s\n", (student1.isFullTime) ? "yes" : "no");

    return 0;
}