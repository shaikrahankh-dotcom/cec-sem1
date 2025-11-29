#include<stdio.h>
void main()
{
    int num1,num2;
    char operator;
printf("enter any 2 numbers:\n");
scanf("%d %d",&num1,&num2);
printf("choose any operator(+,-,*,/,%):\n");
scanf(" %c",&operator);
switch(operator)
{
    case '+':
    printf("sum of %d & %d:%d",num1,num2,num1+num2);
    break;
    case '-':
    printf("difference of %d & %d:%d",num1,num2,num1-num2);
    break;
    case '*':
    printf("product of %d & %d:%d",num1,num2,num1*num2);
    break;
    case '/':
    printf(" quotient of %d & %d:%d",num1,num2,num1/num2);
    break;
    case '%':
    printf("modulus of %d & %d:%d",num1,num2,num1%num2);
    break;

    default:
    printf("invalid choice!");
    break;

}
}