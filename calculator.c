/* Name : Hake Prathamesh
Roll NO : 25C0036
Batch: B
Branch : Computer Engineering
Aim: Calculator operations using user defined functions
*/
#include<stdio.h>
void add(float a,float b)
{
float sum = a+b;
printf("sum is %f",sum);
}
void sub(float a,float b)
{
float diff = a-b;
printf("difference is %f",diff);
}
void multiply(float a,float b)
{
float pro = a*b;
printf("product is %f",pro);
}
void div(float a,float b)
{
if(b == 0)
{
    printf("division not possible");
}
else {

    float quo = a / b;
    printf("quotient is %f",quo);
}
}
int main(){
    int choice;
    float a,b;
    printf("enter operation choice\n1)addition\n2)subtraction\n");
    printf("3)multiplication\n4)division\n");
    scanf("%d",&choice);
    printf("enter operand 1 :");
    scanf("%f",&a);
    printf("enter operand 2 :");
    scanf("%f",&b);
switch(choice)
{
    case 1:
    add(a,b);
    break;
    case 2:
    sub(a,b);
    break;
    case 3:
    multiply(a,b);
    break;
    case 4:
    div(a,b);
    break;
    default:
    printf("enter valid choice");
    break;

}
return 0;
}