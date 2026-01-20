/*
Name:-Prathamesh Parasram Hake
Roll No:-36
Branch:-Computer Engineering (A)
Batch:-B
Aim:-Square Root
*/

#include <stdio.h>
#include<math.h>
 int main()
{
  int num, sqr, cube;
  float SQRT, rad, area_of_circle,length,breadth,area_of_rectangle ;
   printf("Enter any number");
   scanf ("%d", &num);
   sqr=pow(num, 3);
   printf("\nSquare=%d", sqr);
   cube=pow(num, 3);
   printf("\nCube=%d", cube);
   SQRT=sqrt(num);
   printf("\nSquare Root=%f", SQRT);
   printf("\nEnter radius in cms:");
   scanf("%f", &rad);
   area_of_circle=3.14128*rad*rad;
   printf("\nArea=%f cm\2",area_of_circle);
   printf("\nEnter length and Breadth of Rectangle");
   scanf("%f %f",&length, &breadth);
   area_of_rectangle=length*breadth;
   printf(" \nArea=%f", area_of_rectangle);
 return 0;
}