#include <cs50.h>
#include <stdio.h>

void check_even(int n);

int main(void)
{
    int n = get_int("Number: ");
    check_even(n);
}

void check_even(int n)
{
    if (n % 2 == 0)
    {
        printf("Even\n");
    }
    else
    {
        printf("Odd\n");
    }
}
