#include <stdio.h>
#include <stdlib.h>
#include<string.h>
struct student
{
    char name[100];
    int age;
    float marks;
};
void main()
{
    struct student s1;
    s1.age = 19;
    s1.marks = 49,87;
    strcpy(s1.name,"manjunath");
    
    struct student s2;
    s2.age = 20;
    s2.marks = 67.43;
    strcpy(s2.name,"manu");
    
    struct student s3;
    s3.age = 22;
    s3.marks = 98.98;
    strcpy(s3.name,"harsha");

    printf("name is %s\n",s1.name);
    printf("age is %d\n",s1.age);
    printf("marks is %f\n",s1.marks);
}