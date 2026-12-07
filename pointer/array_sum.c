#include<stdio.h>
int main()
{
    int x[100];
    int i,n,sum=0,*ptr;
    printf("enter how many element you want to enter: ");
    scanf("%d",&n);
    ptr=&x[0];
    for(i=0;i<n;i++)
    {
        printf("enter number: ");
        scanf("%d",ptr+i);
    }
    printf("\n---------------------sum of array-------------------------\n");
    for(i=0;i<n;i++)
    {
        sum=sum+*(ptr+i);
        
    }
    printf("\nsum of Array:%d",sum);
}