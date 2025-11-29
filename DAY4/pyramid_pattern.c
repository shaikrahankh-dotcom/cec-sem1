#include <stdio.h>
void main()
{
    int rows;

    printf("pyramid Pattern with rows:");
    scanf("%d", &rows);

    printf("Pyramid Pattern with star:\n");
    for (int i = 1; i <= rows; i++)
    {
        for (int space = 1; space <= rows - i; space++){
            printf("  ");
        }
        for (int j = 1; j <= 2 * i - 1; j++)
        {
            printf("+ ");
           // printf("%d ",j);
           // printf("%d ",i);
        }
        printf("\n");
    }
}