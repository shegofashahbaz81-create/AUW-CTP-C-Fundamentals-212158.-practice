#include <stdio.h>
#include <cs50.h>

int main(void)
{
int numbers[5];
int sum= 0;

for (int i=0; i<5; i++)
{
numbers[i]= get_int("Enter integer %i: ",i+1);
sum+= numbers[i];
}

float average = (float) sum/ 5.0;

printf("total sum= %i\n", sum);
printf("Average= %.2f\n", average);

}

