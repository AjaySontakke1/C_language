#include<stdio.h>
void swap(int x ,int y);
int main()
{
int x ,y;
printf("enter two number: ");
scanf("%d%d",&x,&y);
swap(x,y);
return 0;
}
void swap(int x ,int y)
{
    int temp;
    printf("before swap x=%d and y=%d",x,y);
    temp=x;
    x=y;
    y=temp;
    printf("\nafter swap x=%d and y=%d",x,y);

}