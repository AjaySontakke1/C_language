//reverse the string without using function
#include<stdio.h>
int main()
{
    int i,k,count=0;
    char s1[20],s2[20];
    printf("enter the string: ");
    gets(s1);
    for(i=0;s1[i]!='\0';i++)
    {
        k++;
    }
    for(i=k-1;i>=0;i--)
    {
        s2[count]=s1[i];
        count++;
    }
    puts(s2);
    return 0;
}