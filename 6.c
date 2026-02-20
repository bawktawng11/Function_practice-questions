# include <stdio.h>
# include <cs50.h>

void count_charge(int a, int b)
{
    if(a<20 && b==0)
    {
        printf("Connect charger immediately\n");
    }
    else if(a>=20 && a<=80)
    {
        printf("Battery level normal\n");
    }
    else if(a>80 && b==1)
    {
        printf("Unplug charger to save baterry health\n");
    }
}
int main()
{
    int battery=get_int("What is your baterry?\n");
    int charge=get_int("Is it charge? 1(charge)or 0(not charge)\n");
    count_charge(battery, charge);
    printf("\n");
    return 0;
}
