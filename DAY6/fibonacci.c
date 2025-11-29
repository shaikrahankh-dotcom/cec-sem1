#include<stdio.h>
int fibonacciSeries(int n)
{
    if(n == 0) return 0;
    if(n == 1) return 1;
    return fibonacciSeries(n-2) + fibonacciSeries(n-1);

}

void printfibonacci(int n )
{
    for(int i=0; i<n; i++){
        printf("%d ",fibonacciSeries(i));
    }
}
void main()
{
    int num;

    printf("Enter the number to print the fibonacci series: ");
    scanf("%d", &num);

printf("The fibonacci number at %d position: %d\n ", num, fibonacciSeries(num));
printf("The fibonacci series of given number is : %d\n ", num);

     printfibonacci(num);

}