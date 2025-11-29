// char array

#include<stdio.h>
void main()
{
    int size;
    char name[20];

      printf("enter number of characters in your first name:");
      scanf("%d", &size);

    printf("enter your name:");
    for(int i=0; i<size; i++){
        scanf(" %c",&name[i]);
    }
     printf("you've entered:");
    for(int i=0; i<size; i++){
        printf("%c",name[i]);
        
}
}

// in character array,we will and it using \0 or null character
// name [10] = 'R', 'A', 'H','A','N',