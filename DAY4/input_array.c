#include<stdio.h>
void main()
{
    int arr[5], size;


    printf("Enter the numbers of elements:");
    scanf("%d",&size);

    
    printf("Enter any %d elements:",size);
    for(int i=0; i<size; i++){
        scanf("%d",&arr[i]);
    }

    printf("The array elements are as follows: \n");
    for (int i = 0; i < size; i++)
    {
      printf("elements %d: %d\n",i,arr[i]);
    }
    
}