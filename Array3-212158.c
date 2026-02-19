#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int numbers[5];
    int positive = 0;
    int negative = 0;


    for (int i = 0; i < 5; i++)
    {
        numbers[i] = get_int("Enter integer %i: ", i + 1);
    }


    for (int i = 0; i < 5; i++)
    {
        if (numbers[i] > 0)
        {
            positive++;
        }
        else if (numbers[i] < 0)
        {
            negative++;
        }

    }


    printf("Positive = %i\n", positive);
    printf("Negative = %i\n", negative);
}
