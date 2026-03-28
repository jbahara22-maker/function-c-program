#include <cs50.h>
#include <stdio.h>

int add(int a, int b);

int main(void)
{
    int a = get_int("First number: ");
    int b = get_int("Second number: ");
    printf("Sum = %i\n", add(a, b));
}

int add(int a, int b)
{
    return a + b;
}
