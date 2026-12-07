// wap to accept n number of student info and print its result
#include <stdio.h>
struct student
{
  int rno;
  char name[20];
  int m1,m2,m3;
  float per;
};
int main()
{
  struct student s[100];
  int i,sum=0,n;
  printf("enter how many record you want store");
  scanf("%d",&n);
for (i=0;i<n;i++)
{
  printf("enter rollno and name of student");
  scanf("%d%s",&s[i].rno,s[i].name);
  printf("enter three subject mark");
  scanf("%d%d%d",&s[i].m1,&s[i].m2,&s[i].m3);
  sum=s[i].m1+s[i].m2+s[i].m3;
}
for (i=0;i<n;i++)
{
  s[i].per=(sum/3)*100;
}
printf("------------student information----------");
for(i=0;i<n;i++)
{
  printf("Roll no:%d \tName:%s \tpercentage:%f",s[i].rno,s[i].name,s[i].per);

}
}

