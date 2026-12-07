// reverse string without using inbilt function
#include<stdio.h>

int main()
{
int i,k;
char s1[10];
printf("enter string:  ");
gets(s1);
 for(i=0;s1[i]!='\0';i++)
{
    k++;
}
printf("length of string is:%d\n",k);

for(i=0;i<k;i++)
{
    printf("%c",s1[i]);
}

printf("\n--------------------reverse string--------------\n");
for(i=k;i>=0;i--)
{
    printf("%c",s1[i]);
}


    return 0;
}