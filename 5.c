# include <stdio.h>
# include <cs50.h>

void print_array ( int arr [], int n);
int main (void)
{
    int n = get_int("Enter the size of array: ");
    int arr[n];

    for (int i = 0; i < n; i++)
    {
        arr[i] = get_int("Enter value %i: ", i+1);
    }

    print_array(arr, n);

    return 0;
}

void print_array ( int arr [], int n)
{
    for (int i=0; i<n; i++)
    {
         printf("Arry %i\n ", arr[i]);
    }
}
