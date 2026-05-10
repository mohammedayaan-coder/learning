#include <stdio.h>

int main(void)
{
    int coins = 0,cents = 0;

    printf("enter the amount of cents you have :");
    scanf("%d",&cents);

    while (cents >= 50)
    {
        cents -= 50;
        coins++;
    }
    while (cents >= 25)
    {
        cents -= 25;
        coins++;
    }
    while (cents >= 10)
    {
        cents -= 10;
        coins++;
    }
    while (cents >= 5)
    {
        cents -= 5;
        coins++;
    }
    while (cents >= 1)
    {
        cents -= 1;
        coins++;
    }

    printf("coins = %d",coins);
}