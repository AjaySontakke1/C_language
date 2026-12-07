//write a program to print the number in acending order using function
#include <stdio.h>
void sort(int x[],int n);
int main()
 {
   int size;
   int x[100];
   printf ("how many number you want to enter:");
   scanf ("%d",&size);
   sort(x,size);
   
return 0;

}
void sort(int x[],int size)
{

    int temp,I, j;
for(I=0;I<size;I++)
   {
       printf ("\nEnter number: ");
       scanf ("%d",&x[I]);
   }
   printf ("\n-----------Array------------\n");
   for(I=0;I<size;I++)
   {
       printf ("%d\n",x[I]);
   }
   printf ("\n---------Ascending order-----------\n");
   for(I=0;I<size;I++)
   {
       for (j=I+1;j<size;j++)
       {
           if(x[I]>x[j])
           {
              temp= x[I];
              x[I]=x[j];
              x[j]=temp;
           }
       }
   }
   for(I=0;I<size;I++)
   {
       printf ("%d\n",x[I]);
   }


}