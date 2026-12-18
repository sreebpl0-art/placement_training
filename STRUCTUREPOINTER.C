#include <stdio.h>
#include<string.h>
struct student
{
    int id;
    char name[30];
    float cgpa;
    char grade;
};
void print(struct student s3)
{
    struct student *ptr=&s3;
    ptr->id=109;
    strcpy(ptr->name,"Kumar");
    printf("%d %s",ptr->id,ptr->name);
    
}
void display(struct student s2)
{
        struct student *ptr=&s2;
    s2.id=99;
    strcpy(ptr->name,"rakesh");
    printf("%d %s",s2.id,s2.name);
}
int main()
{
    struct student s1;
    struct student *ptr=&s1;
    ptr->id=101;
    strcpy(ptr->name,"jagan");
    ptr->cgpa=9.8;
    ptr->grade='a';
     printf("%d %s %.1f %c\n",ptr->id,ptr->name,ptr->cgpa,ptr->grade);
     struct student s2;
     display(s2);
     struct student s3;
     print(s3);
}