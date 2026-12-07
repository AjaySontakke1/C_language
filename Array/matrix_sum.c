//sum of matrix using array
#include<stdio.h>
int main()
{
    int a[3][3],b[3][3],c[3][3];
    int i,j;
   for(i=0;i<3;i++)
    { 
        for(j=0;j<3;j++)
        {
            printf("enter number: ");
            scanf("%d",&a[i][j]);
        }
    }
    printf("\n-------- matrix of A-----------------\n");
       for(i=0;i<3;i++)
    { 
        for(j=0;j<3;j++)
        {
            printf("%d ",a[i][j]);
        }
        printf("\n");

    }
       for(i=0;i<3;i++)
    { 
        for(j=0;j<3;j++)
        {
            printf("enter number: ");
            scanf("%d",&b[i][j]);
        }
        

    }
    printf("\n--------------matrix of b-----------------------\n");
       for(i=0;i<3;i++)
    { 
        for(j=0;j<3;j++)
        {
            printf("%d ",b[i][j]);
        }
        printf("\n");

    }
       for(i=0;i<3;i++)
    { 
        for(j=0;j<3;j++)
        {
            c[i][j]=a[i][j]+b[i][j];
        }
        printf("\n");

    }
    printf("\n-------------sum of array---------------------\n");
       for(i=0;i<3;i++)
    { 
        for(j=0;j<3;j++)
        {
            printf("%d ",c[i][j]);
        }
        printf("\n");

    }
    return 0;
}