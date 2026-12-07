//write a program  to print number between  to 100 divisible by 5 and 11
#include<stdio.h>
int main()
{
    int i;
    for (i=0;i<100;i++)
    {
        if(i%5==0 && i%11==0)
        {
            printf(" number divisible by 5 and 11 is: %d",i);
        }
    }
}