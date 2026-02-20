# include <stdio.h>
# include <cs50.h>

int check_even (int n);

int main (void)
{
    int nums = get_int("Enter numbers: ");

    check_even(nums);
    return 0;
}

int check_even (int n)
{
    if (n%2 == 0)
    {
       printf("Even\n");
    }
    else
    {
        printf("Odd\n");
    }
    return n;
}
