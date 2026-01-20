/*
Name:-Prathamesh Parasram Hake
Roll No:-36
Branch:-Computer Engineering (A)
Batch:-B
Aim:-Create a structure employee for storing details
*/
#include <stdio.h>
int main ()
{
struct emp{
    char name[50] ; 
    char desig[30]; 
    char gender [10]; 
    char DOJ[20];
    float sal;
}e1;
//reading
printf("\nEnter name:");
gets(e1. name);
printf("\nEnter designation: ");
gets(e1.desig);
printf("\nEnter gender:");
gets(e1. gender);
printf("\nEnter date of joining: ");
gets(e1.DOJ);
printf("\nEnter Salary: ");
scanf ("%f",&e1.sal);
//display
printf("\nDetails of an employee are: \n");
printf ("Name:%5", e1. name);
printf("\nDesignation:%5",e1.desig);
printf ("\nGender:%5", e1.gender); 
printf("\nDate of Joining:%s",e1.DOJ);
printf("\nSalary:%f", e1.sal);
//updation
printf("\nEnter updated salary of an employee:");
scanf ("%f",&e1.sal);
//display
printf("\nUpdated details of an employee are: \n");
printf ("Name:%5", e1. name);
printf("\nDesignation:%s",e1.desig);
printf("\nGender:%s",e1.gender);
printf("\nDate of Joining:%s",e1.DOJ);
printf ("\nSalary:%f",e1.sal);
return 0;
}