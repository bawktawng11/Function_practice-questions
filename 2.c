#include <stdio.h>
#include <cs50.h>

int add (int a, int b);

int main(void)
{
    int num1 = get_int ("Enter num1: ");
    int num2 = get_int ("Enter num2: ");

    int result = add(num1, num2);
    printf("addition: %d\n", result);
    return 0;

}

int add (int a, int b)
{
    return a + b;
}
