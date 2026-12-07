//find the area and circumference and diameter of circle formula..area=pi*r*r..circumference=2*pi*r
#include<stdio.h>
int main()
{
    int r;
    float area=0,circumference=0,diameter=0;
    printf("enter the radius of circle: ");
    scanf("%d",&r);
    area=3.14*r*r;
    circumference=2*3.14*r;
    diameter=2*r;
    printf("area of circle is :%f",area);
    printf("\ncircumference of circle:%f",circumference);
    printf("\ndiameter :%f",diameter);
    return 0;
  
}