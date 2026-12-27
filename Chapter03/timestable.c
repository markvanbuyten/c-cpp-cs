#include <stdio.h>

void timesTable(unsigned int number, unsigned int size)
{
    printf("This is the %d times table  with %d rows:\n\n", number, size);

    for (int row  =  1; row <= size; row++)
    {
        printf("%d x %d = %d\n", number, row, number * row);
    }

    printf("\n");
}

int main(void)
{
   
    timesTable(7, 12);

    return 0;
}