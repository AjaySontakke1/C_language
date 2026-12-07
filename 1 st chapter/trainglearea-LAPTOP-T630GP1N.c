// find the area of traingle  formula=1/2*base*height
#include<stdio.h>
int main()
{
    int b,h;
    float area;
    printf("enter base and height");
    scanf("%d%d",&b,&h);
    area=0.5*b*h;
    printf("area of triangle:%f",area);
    return 0;
}