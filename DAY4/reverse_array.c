#include <stdio.h>
void main()
{
    int size, arr[50], reverse[50];

    printf("Enter the numbers of elements:");
    scanf("%d", &size);

    printf("Enter any %d elements:", size);
    for (int i = 0; i < size; i++)
    {
        scanf("%d", &arr[i]);
    }
    printf("The array elements are as follows: \n");
    for (int i = 0; i < size; i++)
    {
        printf("%d\n", arr[i]);
    }

    for (int i = size - 1, j = 0; i >= 0; i--, j++)
    {
        reverse[j] = arr[i];
    }

    printf("Reversed array elements are: \n");
    for (int i = 0; i < size; i++)
    {
        printf("%d\n", reverse[i]);
    }
}