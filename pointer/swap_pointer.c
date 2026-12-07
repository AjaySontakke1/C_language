 #include<stdio.h>
 void swap(int *x,int *y);
 int main()
 {
    int a,b;
printf("enter two number: ");
scanf("%d%d",&a,&b);
printf("\nBefore swapping a:%d and b:%d",a,b);
swap(&a,&b);
printf("\nAfter the swapping a:%d and b:%d",a,b);
return 0;
 }
 void swap(int*x,int*y)
 {
    int temp;
    temp=*x;
    *x=*y;
    *y=temp;

 }