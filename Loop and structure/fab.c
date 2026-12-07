// wap for fabonecci series
#include <stdio.h>

int main()
{
    int fab1 = 0, fab2 = 1, fab3, i, n;
    printf("enter the limit of series");
    scanf("%d", &n);
    printf("\nfabonecci series:%d %d", fab1, fab2); 

    
    for (i = 2; i < n; i++)
    {
        fab3 = fab1 + fab2;
        printf(" %d", fab3);
        fab1 = fab2;
        fab2 = fab3;
    }

    return 0;
}