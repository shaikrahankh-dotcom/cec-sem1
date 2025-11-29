#include<stdio.h>
void main()
{
    char ch;
    char start, end;

    printf("Enter starting charecter:");
    scanf(" %c",&start);
    
    printf("Enter ending character:");
    scanf(" %c",&end);

    printf("charecters from %c to %c:\n",start,end);

    for(ch=start; ch<=end ; ch++)
    {
        printf("%c \t %d \n",ch,ch);
    }
}
