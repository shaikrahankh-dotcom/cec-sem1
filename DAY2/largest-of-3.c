#include<stdio.h>
void main()
{
    int num1,num2,num3;
    printf("Enter any 3 numbers");
    scanf("%d%d%d",&num1,&num2,&num3);

   
   if(num1>num2){
    if(num1>num3){
        printf("the largestb no. is %d",num1);
    } else {
        printf("the largest no. is %d",num3);
    }} else {
          if(num2>num3){
        printf("the largestb no. is %d",num2);
    } else {
        printf("the largest no. is %d",num3);
    }
}
}