//write a program to check number is palindrome or not using call by reference
#include<stdio.h>
void palindrome(int *n);
int main()
{
    int n;
    printf("enter the number: ");
    scanf("%d",&n);
    palindrome(&n);
 return 0;   
}
void palindrome(int *n)
{   
    int temp=*n;
    int rem=0,rev=0;
    while (*n!=0)
    {
        rem=*n%10;
        rev=rev*10+rem;
        *n=*n/10;
    }

if (rev==temp)
{
    printf("number is palindrome");

}
 else 
 {
    printf("number is not palindrome");
 }  
}