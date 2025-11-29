#include<stdio.h>

void greet(){
    printf("Good Mornig students !\n");
}

void greetWithName(char name[20]){
    printf("Hi, %s\n", name);
}

void sayHellow();

void main()
{
    greet();
    greetWithName("Shaik");
    greetWithName("Venkatesh");
    sayHellow();
}
void sayHellow(){
    printf("hellow students!");
}