#include <stdio.h>
#include <string.h>
int main()
{
    char s1[10];
    printf("enter name:  ");
    gets(s1);
    printf("%s", strrev(s1));
    return 0;
}