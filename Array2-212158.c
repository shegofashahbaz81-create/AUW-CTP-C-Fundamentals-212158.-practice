#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int numbers[5];


    for (int i = 0; i < 5; i++)
    {
        numbers[i] = get_int("Enter integer %i: ", i + 1);
    }

    int min = numbers[0];

    for (int i = 1; i < 5; i++)
    {
        if (numbers[i] < min)
        {
            min = numbers[i];
        }
    }

    printf("Minimum number = %i\n", min);
}
