//write menu driven program to find area of circle,traingle,rectangle,
#include<stdio.h>
int main()
{
    int b,h,r,l,choice;
    float area;
printf("1:Area of circle");
printf("\n2:Area of traingle");
printf("\n3:Area of rectangle");
printf("\nenter your choice: ");
scanf("%d",&choice);
switch(choice)
{
    case 1:
          printf("enter radius: ");
          scanf("%d",&r);
          area=3.14*r*r;
          printf("Area of circle:%f",area);
          break;
    case 2:
          printf("enter base and height: ");
          scanf("%d%d",&b,&h);
          area=0.5*b*h;
          printf("Area of traingle:%f",area);
          break; 
    case 3:
          printf("enter length and breadth: ");
          scanf("%d%d",&l,&b);
          area=b*h;
          printf("Area of rectangle:%f",area);
          break; 
    default: 
        printf("wrong choice");               
}
return 0;
}