//write a program for check number is prime or not
#include<stdio.h>
int main()
{
   int i,count=0,n;
   printf("enter number: ");
   scanf("%d",&n);
   for(i=2;i<=n;i++)
   {
    if(n%i==0)
    {
        count++;
    }
   }
if(count==1)
{
    printf ("number is prime");
}
else
{
    printf("number is not prime");
}
return 0;
}