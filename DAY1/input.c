#include<stdio.h>
void main()
{
    int num;
    float decimal;
    char symbol;

    printf("enter any integer value: ");
    // for taking the input, we use scanf
    // &= ampersand, it will store the address of variable 
    scanf("%d" ,&num);
    printf("enter any decimal value: ");
    scanf("%f" ,&decimal);
    printf("enter any symbol value: ");
    scanf(" %c" ,&symbol);

    printf("You've given %d for integer, %f for float, %c for symbol", num, decimal, symbol);


}