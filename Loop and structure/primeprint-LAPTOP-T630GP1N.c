// write a progrm to return the prime number between 1 to 100
#include <stdio.h>
int main()
{
    int i, j;
    for (i = 1; i <= 100; i++)
    {
        for (j = 2; j <= 100; j++)
        {
            if (i % j == 0)
                break;
        }
        if (i == j)
        {
            printf("\n%d", j);
        }
    }
    return 0;
}