#include<stdio.h>
void main()
{
   int i=5;
   int* ptr ;
   ptr = &i;

   printf("The value in i is: %d\n", i);
   printf("The address of i is: %p\n", &i);
   printf("The pointer ptr contains : %p\n", ptr);
   printf("The pointer value contains: %d\n", *ptr );
   printf("address of the pointer is: %p\n", &ptr);

}