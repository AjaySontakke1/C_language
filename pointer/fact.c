#include <stdio.h>
void fact(int *n);
int main()
{
    int n;
    printf("enter number");
    scanf("%d", &n);
    fact(&n);

    return 0;
}
void fact(int *n)
{
    int fact = 1, i;
    for (i = 0; i <= *n; i++)
    {
        fact = fact * i;
    }
    printf("factorial:%d", fact);
}