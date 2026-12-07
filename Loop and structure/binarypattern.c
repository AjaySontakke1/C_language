#include<stdio.h>
int main()
{
     int i,j;
     
     for(i=1;i<=5;i++)
     {
        int a=0;
        for(j=1;j<i;j++)
        {
            
            if (a==0)
            {
                printf("0");
                a=1;
            }
            else if (a==1)
            {
                printf("1");
                a=0;
            }
            

        }
        printf("\n");
     }
}