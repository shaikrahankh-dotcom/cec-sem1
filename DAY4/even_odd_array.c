#include<stdio.h>
void main()
{
    int size, arr[50] ;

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
       printf("even numbers in diven array:\n");
      for(int i=0; i<size; i++){
        if(arr[i]%2 == 0){
           printf("%d \n", arr[i]);
        }
     }
        printf("odd numbers in diven array:\n");
      for(int i=0; i<size; i++){
        if(arr[i]%2 != 0){
           printf(" %d \n", arr[i]);
        }
}
}