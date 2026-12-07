//swap the number using third variable
#include<stdio.h>
int main()
{
    int x=10, y=20, temp;
    printf("value of x=%dand value of y=%d before swaping",x,y);
    temp=x;
    x=y;
    y=temp;
    printf("\n value of x=%d and value of y=%d after swaping",x,y);
    return 0;
}