//find the sum and avrage using dynamic memory allocation
#include<stdio.h>
#include<stdlib.h>
int main()
{
int *ptr,i,n,sum=0,avg=0;
printf("enter how many number you want store: ");
scanf("%d",&n);
ptr=(int*)malloc(n*sizeof(int));
for(i=0;i<n;i++)
{
    printf ("enter number: ");
    scanf("%d",ptr+i);
    sum=sum+*(ptr+i);
}
avg=sum/n;
printf ("adittion of number is:%d",sum);
 printf ("\navarage of number is:%d",avg);
free(ptr);
    return 0;
}