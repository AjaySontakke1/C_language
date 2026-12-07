// write c program to find the minimum number using dynamic memory allocation
#include <stdio.h>
#include <stdlib.h>
int main()
{
    int i, *ptr, n, min = 0;
    printf("enter how many number you want to store: ");
    scanf("%d", &n);
    ptr = (int *)calloc(n, sizeof(int));
    for (i = 0; i < n; i++)
    {
        printf("enter number: ");
        scanf("%d", ptr + i);
    }
    min = *(ptr);
    for (i = 0; i < n; i++)
    {
        if (*(ptr + i) < min)
        {
            min = *(ptr + i);
        }
    }
    printf("minimum number is:%d", min);

    free(ptr);
    return 0;
}