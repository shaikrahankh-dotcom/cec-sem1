// string


#include<stdio.h>
#include<string.h>
void main()
{
  char name[20], fullname[20],completename[20];
    
   printf("Enter your first name :");
    scanf("%s", &name);

    printf("Your first name is: %s\n", name);


    printf("Enter your fullname:\n");
    getchar();
    gets(fullname);

     printf("Your full name is: %s\n", fullname);

     // NOT SAFE!!!!!!!!!!!!!!!!!!!!!!!!!!!!
// NO LIMIT


  printf("Enter your complete name again:");
     fgets(completename, sizeof(completename),stdin);

    printf("Your coplete name is: %s\n", completename);

}