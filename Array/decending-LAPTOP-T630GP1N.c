////write a program to print the number in decending order
#include <stdio.h>
int main()
 {
   int temp,I, j, n;
   int x[100];
   printf ("how many number you want to enter:");
   scanf ("%d",&n);
   for(I=0;I<n;I++)
   {
       printf ("\nEnter number: ");
       scanf ("%d",&x[I]);
   }
   printf ("\n-----------Array------------\n");
   for(I=0;I<n;I++)
   {
       printf ("%d\n",x[I]);
   }
   printf ("\n---------Decending order-----------\n");
   for(I=0;I<n;I++)
   {
       for (j=I+1;j<n;j++)
       {
           if(x[I]<x[j])
           {
              temp= x[I];
              x[I]=x[j];
              x[j]=temp;
           }
       }
   }
   for(I=0;I<n;I++)
   {
       printf ("%d\n",x[I]);
   }
return 0;

}