#include<stdio.h>
void main()
{
    int rows;
    printf("Enter the no. of rows:");
    scanf("%d", &rows);


    printf("Right Angled Triangle Pattern: \n");
    for(int i=1; i<=rows; i++){
        for(int j=1; j<=i; j++){
           // printf("+ ");
           // printf("%d",j);
            printf("%d",i);
           

    }
        printf("\n");
    }
}