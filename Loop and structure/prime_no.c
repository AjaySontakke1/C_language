// find the prime number between given range

#include <stdio.h>
int main()
{
    int i, j;
    int upper, lower;
    printf("enter the upper and lower limit of number: ");
    scanf("%d%d", &lower, &upper);
    for (i = lower; i <= upper; i++){
        for (j = 2; j <= upper; j++){
            if (i % j == 0)
                break;
        }
        if(i==j)
        printf("%d\n", j);
    }
}