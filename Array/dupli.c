#include <stdio.h>
int main()
{
    int arr[10] = {1, 2, 3, 4, 2, 1, 8, 3, 6, 6};
    int arr1[10];
    int dupli[10];
    int cnt = 0;
    int t = 0;
    int k = 0;
    for (int i = 0; i < 10; i++)
    {
        cnt = 0;
        for (int j = i + 1; j < 10; j++)
        {
            if (arr[i] == arr[j])
            {
                cnt++;
                t++;
                dupli[t] = arr[i];
            }
        }
        printf("%d\t", t);
        if (cnt == 0)
        {
            arr1[i] = arr[i];
        }
    }
    // int find[6-t];
    // for(int i=0;i<6-t;i++){
    //     find[i]=arr1[i];
    // }
    for (int i = 0; i < 10; i++)
    {
        printf("%d\t", arr1[i]);
    }
}