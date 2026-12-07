//simple calculator
#include<stdio.h>
int main()
{
    int a,b;
    char operator;

printf("choose the one operator: ");
printf("\n+\t-\t*\t/\t");
scanf("%c",&operator);

switch(operator)
{
case '+':
printf("enter the two number: ");
scanf("%d%d",&a,&b);
printf("addition:%d",a+b);
break;
case '-':
printf("enter the two number");
scanf("%d%d",&a,&b);
printf("subtraction:%d",a-b);
break;
case '*':
printf("enter the two number");
scanf("%d%d",&a,&b);
printf("multiplication:%d",a*b);
break;
case '/':
printf("enter the two number");
scanf("%d%d",&a,&b);
printf("division:%d",a/b);
break;
default:
printf("your choice is wrong");





}


}