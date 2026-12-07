// write c program to find the max number using dynamic memory allocation
#include <stdio.h>
#include <stdlib.h>
int main()
{
    int i, *ptr, n, max = 0;
    printf("enter how many number you want to store: ");
    scanf("%d", &n);
    ptr = (int *)calloc(n, sizeof(int));
    for (i = 0; i < n; i++)
    {
        printf("enter number: ");
        scanf("%d", ptr + i);
    }
    max = *(ptr);
    for (i = 0; i < n; i++)
    {
        if (*(ptr + i) > max)
        {
            max = *(ptr + i);
        }
    }
    printf("maximum number is:%d", max);

    free(ptr);
    return 0;
}