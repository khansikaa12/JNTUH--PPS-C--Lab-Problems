//Write a program that prints a multiplication table for a given number and the number of rows in the table. For example, for a number 5 and rows = 3, the output should be: 5 x 1 = 5 5 x 2 = 10 5 x 3 = 15

#include <stdio.h>

int main() 
{
    int num, rows, i;

    printf("Enter a number: ");
    scanf("%d", &num);

    printf("Enter the number of rows: ");
    scanf("%d", &rows);

    for (int i = 1; i <= rows; i++) 
    {
        printf("%d x %d = %d\n", num, i, num * i);
    }

    return 0;
}
