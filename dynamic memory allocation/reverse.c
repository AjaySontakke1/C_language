//write c program to accept arry using dynamic memory allocation and print it reverse
#include<stdio.h>
#include<stdlib.h>
int main()
{
int *ptr,i,n;
printf("enter how many number you want to store in arry: ");
scanf("%d",&n);
ptr=(int*)calloc(n,sizeof(int));
for (i=0;i<n;i++)
{
    printf("enter number: ");
    scanf("%d",ptr+i);
}
printf("\n-------------------forword array---------------------------\n");
for (i=0;i<n;i++)
{
    printf("%d",*(ptr+i));
}
printf("\n-------------------reverse array---------------------------\n");
for (i=n-1;i>=0;i--)
{
    printf("%d",*(ptr+i));
}
free(ptr);
    return 0;
}