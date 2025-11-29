#include <stdio.h>
void main()
{
    int rows;

    printf("Enter the no. of rows: ");
    scanf("%d", &rows);

printf("Diamond pattern with : \n");

    for (int i = 1; i <= rows; i=i+2)
    {
        for (int space = 1; space <= (rows - i) / 2; space++)
        {
            printf("  ");
        }
        for (int j = 1; j <= i; j++)
        {
            printf(": ");
            
        }
        printf("\n");
    }
    // for inverse pyramid (lower part)
    for (int i = rows - 2; i >= 1; i = i - 2)
    {
        for (int space = 1; space <= (rows - i) / 2; space++)
        {
            printf("  ");
        }
        for (int j = 1; j <= i; j++)
        {
            printf(": ");
        }
        printf("\n");
    }
}