#include<stdio.h>
struct student
{
    int rollno;
    char name[20];
    float mark;

};
int main()
{
    struct student s;
    printf("enter student rollno name and marks: ");
    scanf("%d %s %f",&s.rollno,s.name,&s.mark);
    printf ("\n----------student information is----------------\n");
    printf("Roll No:%d",s.rollno);
    printf("\nName:%s",s.name);
    printf("\nMarks:%f",s.mark);
    return 0;
}
