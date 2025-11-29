#include<stdio.h>
void main()
{
    int num1,num2,num3;
    printf("Enter any 3 no.:");
    scanf("%d%d%d",&num1,&num2,&num3);

    (num1 % 2 == 0)
    ? printf("%d is even no. ",num1)
    : printf("%d is odd no.",num1);

    (num1>num2)
    ?(num1>num3)
       ? printf("%d is greater than other numbers",num1)
       : printf("%d is greater than other numbers",num3)

    :(num2>num3)
        ? printf("%d is greater than other numbers",num2)
        : printf("%d is greater than other numbers",num3); 

}