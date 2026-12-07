//swap the number without using third variable

#include<stdio.h>
int main()
{
    int x=10, y=20, temp;
    printf("value of x=%dand value of y=%d before swaping",x,y);
    x=x+y;
    y=x-y;
    x=x-y;
    printf("\n value of x=%d and value of y=%d after swaping",x,y);
    return 0;
}






