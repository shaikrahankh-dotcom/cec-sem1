// pointer to array

#include<stdio.h>
void main()
{
    int a[20] ={2, 4, 6, 8, 10};
    int* aptr = a;

    int* (arrayptr) [20] = &a;

    printf("array contains: \n");
    for(int i=0; i<5; i++){
        printf("%d\t", a[i]);
    }
      printf("\n Address of array: %p\n", &a);
      
      printf("aptr reffering to address: %p and address has the value: %d\n", aptr, *aptr);
      for(int i=0;i<5; i++){

      }




}