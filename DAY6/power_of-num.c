#include<stdio.h>

int power(int b, int p){
    if(p ==0) return 1; // base condition
    return b * power(b, p - 1);
}

void main ()
{
    int base , exp;

    printf("Enter the base number and power number: ");
    scanf("%d %d", &base, &exp);

    printf("%d^%d: %d", base , exp, power(base, exp));
}