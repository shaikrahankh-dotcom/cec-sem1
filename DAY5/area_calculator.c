#include<stdio.h>

int findSquareArea(int length){
    return length * length;
}
int FindrectangularArea(int length, int bredth){
    return length *  bredth;
}
int FindCubeArea(int length, int bredth, int height){
    return length *  bredth * height;
}

void main()
{
    printf ("area of square is  %d \n", findSquareArea(123));
    printf ("area of square is  %d \n", findSquareArea(220));

    printf ("area of rectangle is  %d \n",FindrectangularArea(200, 300));
    printf ("area of rectangle is  %d \n",FindrectangularArea(10, 30));

    printf ("area of cube is  %d \n",FindCubeArea(35, 46, 29) );
    printf ("area of cube is  %d \n",FindCubeArea(10, 10, 10) );
}