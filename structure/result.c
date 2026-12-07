//wap to print result of student
#include <stdio.h>
struct result
{
    int rollno;
    char name[20];
    int stat,math,dbms;
    float per;
};
int main()
{
    struct result r;
    int sum;
    printf("enter roll no and name of student: ");
    scanf("%d%s",&r.rollno,r.name);
    printf("enter 3 subject mark of student: ");
    scanf("%d%d%d",&r.stat,&r.math,&r.dbms);
    sum=r.stat+r.math+r.dbms;
     r.per = sum/3;
     printf("\n-------------------------result of student---------------------\n");
     printf("Roll no :%d",r.rollno);
     printf("\nName:%s",r.name);
     printf("\nPercentage:%f",r.per);

    return 0;
}