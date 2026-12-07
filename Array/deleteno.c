// write a program to return a new array  deleting a specific number
#include <stdio.h>
void delete(int arr[], int size, int element, int new_arr[], int *new_size);
void print_arr(int new_arr[], int new_size);

int main()
{
    int arr[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 11};
    int new_arr[10];
    int new_size, element;
    printf("enter number you want to delete: ");
    scanf("%d", &element);
    delete (arr, 10, element, new_arr, &new_size);
    print_arr(new_arr, new_size);
}
void delete(int arr[], int size, int element, int new_arr[], int *new_size)
{
    int i, j;
    for (i = 0, j = 0; i < size ; i++)
    {
        if (arr[i] != element)
        {
            new_arr[j] = arr[i];
            j++;
        }
    }
    *new_size = j;
}

void print_arr(int new_arr[], int new_size)
{
    int i;
    printf("new array is: ");

    for (i = 0; i < new_size; i++)
    {
        printf("number:%d\n", new_arr[i]);
    }
}