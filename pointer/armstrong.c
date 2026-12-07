//write a program using call by references to find number is armstrong or not
#include <stdio.h>
void arm( int *n);
int main()
{
    int n;
    printf("enter the number");
    scanf("%d", &n);

    arm(&n);
    return 0;
}

void arm( int *n)
{
    int rem=0,sum=0;
    int temp = *n;
    while (*n != 0)
    {
        rem = *n % 10;
        sum = sum + rem * rem * rem;
        *n = *n / 10;
    }
    if (sum == temp)
    {
        printf("number is armstrong");
    }
    else
    {
        printf("number is not armstrong");
    }
}