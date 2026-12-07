//copy one sring to another string without using inbilt function
#include<stdio.h>
int main()
{
    char s1[10],s2[10];
    int i;
    printf ("enter the sring: ");
    gets(s1);
    for (i=0;i<10;i++)
    {
        s2[i]=s1[i];
    }
    printf ("copyied string:%s",s2);
    return 0;
}