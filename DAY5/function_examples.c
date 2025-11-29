#include<stdio.h>

void MyCollege(){
    printf("I'm studing in City Engineering College\n");
}

void MyBranch(char branch[30]){
    printf("I'm studying at %s branch!\n", branch);
}

void welcomeMe (char fname[20], char lname [20]) {
    printf("Hi %s %s , welcome to CEC !\n ", fname , lname);
}

void findSum(int a , int b ){
    printf("The sum of %d and %d, is %d!", a, b, a+b);
}

void main()
{
    MyCollege();
    MyBranch("computer science and enginering");
    welcomeMe("Shaik","Rahan");
    findSum(28,69);
    findSum(25,77);
}