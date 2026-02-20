# include <stdio.h>
# include <cs50.h>

int square (int n);
int main (void)
{
    int nums = get_int ("Enter nums: ");

    int result = square(nums);
    printf("square(%d) = %d\n", nums, result);
    return 0;
}

int square (int n)
{
    return n*n;
}
