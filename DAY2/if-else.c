#include<stdio.h>
void main()
{
    int num;
    char ch;

    printf("Enter any number:");
    scanf("%d",&num);

    printf("Enter any number:");
    scanf(" %c",&ch);


    if(ch>0)
    {
        printf("%c is a posive number!",ch);

    }
    else if(ch < 0)
    {
        printf("%c is a negetive number!",ch);
    }

     else
    {
        printf("%c is not a number!",ch);
    }
}
