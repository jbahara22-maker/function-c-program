#include <cs50.h>
#include <stdio.h>

int square(int n);

int main(void)
{
    int n = get_int("Number: ");
    printf("Square = %i\n", square(n));
}

int square(int n)
{
    return n * n;
}
