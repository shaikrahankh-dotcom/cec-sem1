#include<stdio.h>
void main()
{
    int size, arr[50], sum=0;

     printf("Enter the numbers of elements:");
    scanf("%d",&size);

      printf("Enter any %d elements:",size);
    for(int i=0; i<size; i++){
        scanf("%d",&arr[i]);
}
printf("The number of elements are as follows: \n");
     for(int i=0; i<size; i++){
        printf("%d\n",arr[i]);
     }
     
      for(int i=0; i<size; i++){
        sum = sum + arr[i];
     }
       printf("The Sum of arrays elements: %d", sum);
}