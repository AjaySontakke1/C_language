//write a program to accept no from user and print it reverse using call by references
#include<stdio.h>
void rev(int*n);
int main()
{
    int n;
    printf("enter the number: ");
    scanf("%d",&n);
    rev(&n);

 return 0;   
}
void rev(int*n)
{
int rev=0,rem=0;
while (*n!=0)
    {
        rem=*n%10;
        rev=rev*10+rem;
        *n=*n/10;
    }
printf("reverse number is:%d",rev);
}