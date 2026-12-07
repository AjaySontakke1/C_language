#include <stdio.h>
int main()
{
    int *p1, *p2, a, b;
    printf("enter two number: ");
    scanf("%d%d", &a, &b);
    p1 = &a;
    p2 = &b;
    printf("adress of variable:%d and %d", p1, p2);
    p1++;
    p2++;
    printf("\nadress of variable:%d and %d", p1, p2);
    p1--;
    p2--;
    printf("\nadress of variable:%d and %d", p1, p2);
return 0;
}