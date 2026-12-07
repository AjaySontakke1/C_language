//pass the arry to the function
#include<stdio.h>
void array(int x[10]);
int main()
{
int x[10]={1,2,3,4,5,6,7,8,9,10};
array(x);
    return 0;
}
void array(int x[10])
{
int i;
for(i=0;i<10;i++)
{
printf("%d\n",x[i]);
}
}
