// sum of number in array
#include<stdio.h>
int main()
{
    int x[100];
    int i,n,sum=0;
    printf("enter how many element you want to enter: ");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        printf("enter number: ");
        scanf("%d",&x[i]);
    }
     for(i=0;i<n;i++)
    {
        printf("array value: %d\n",x[i]);
        
    }
    printf("\n---------------------sum of array-------------------------\n");
    for(i=0;i<n;i++)
    {
        sum=sum+x[i];
        
    }
    printf("\nsum of Array:%d",sum);
}