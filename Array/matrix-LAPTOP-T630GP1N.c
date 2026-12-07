//wap to print transpose matrix,digonal matrix,upper and lower triangular matrix
#include<stdio.h>
int main()
{
int x[3][3];
int i,j;
for(i=0;i<3;i++)
{
    for(j=0;j<3;j++)
    {
        printf ("enter number: ");
        scanf("%d",&x[i][j]);
    }

}
for(i=0;i<3;i++)
{
    for(j=0;j<3;j++)
    {
        printf ("%d ",x[i][j]);
        
    }
    printf("\n");
}
printf("\n---------------Transpose Matrix------------------------\n");
for(i=0;i<3;i++)
{
    for(j=0;j<3;j++)
    {

        printf("%d ",x[j][i]);
    }
    printf("\n");
}
printf("\n-------------------Digonal Matrix-------------------------\n");
for(i=0;i<3;i++)
{
    for(j=0;j<3;j++)
    {
        if(i==j)
        {
            printf("%d",x[i][j]);
        }
        else
        printf(" ");
    }
    printf("\n");
}
printf("\n---------------------Lower Traingular Matrix-----------------\n");
for(i=0;i<3;i++)
{
    for(j=0;j<3;j++)
    {
        if(i<=j)
        {
            printf("%d",x[i][j]);
        }
        else
        {
            printf(" ");
        }
    }
    printf("\n");
}
printf("\n---------------------Upper Traingular Matrix-----------------\n");
for(i=0;i<3;i++)
{
    for(j=0;j<3;j++)
    {
        if(i>=j)
        {
            printf("%d",x[i][j]);
        }
        else
        {
            printf(" ");
        }
    }
    printf("\n");
}
    return 0;
}