#include <cs50.h>
#include <stdio.h>

void print_array(int arr[], int n);

int main(void)
{
    int arr[5] = {10, 20, 30, 40, 50};
    print_array(arr, 5);
}

void print_array(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("%i ", arr[i]);
    }
    printf("\n");
}
