#include<stdio.h>
int main()
{
    int x,y;
    printf("enter any two number: ");
    scanf("%d%d",&x,&y);
    printf("Addition:%d",(x+y));
    printf("\nSubtraction:%d",(x-y));
    printf("\nmultiplication:%d",(x*y));
    printf("\ndivision:%d",(x/y));
    printf("\nremender:%d",(x%y));
    return 0;
}