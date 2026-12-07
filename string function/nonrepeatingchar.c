#include<stdio.h>
#include<string.h>
int main()
{
    int i,j ,count;
    char str [20];
    printf("enter the string:");
    gets(str);
    int length=strlen(str);
    for(i=0;i<length;i++)
    {
        count=0;
        for(j=0;j<length;j++)
        {
            if(i!=j && str[i]==str[j])
            {
            count++;
            break;
            }
        }
        if (count==0)
        {
            printf("%c",str[i]);
        }

        
    }

}