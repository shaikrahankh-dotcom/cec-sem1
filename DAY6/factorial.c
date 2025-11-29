#include<stdio.h>
int factorial(int n){
    if(n == 0 || n==1) return 1; // base condition
    return n * factorial(n - 1);
}

void main()
{
    int num;

    printf("Enter the number to find the facturial: ");
    scanf("%d", &num);

    printf("Factorial of %d(%d!): %d", num, num, factorial(num));
}
