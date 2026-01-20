/* Name : Hake Prathamesh
Roll NO : 25C0036
Batch: B
Branch : Computer Engineering
Aim: In Array do the following:
1.Find given element in array
2.Find Min & Max element
3.Find Frequency of given element in array
4.Find Average of elements in Array
*/

#include <stdio.h>
int main ()
{
int arr[10],n,i,ele,flag=0,min,max,count=0,sum=0;
float avg;
printf("Enter no of elements in an Array:");
scanf("%d",&n);
//Reading Elements

for(i=0;i<n;i++)
{
    printf("\nEnter %d element in an array:",i);
    scanf("%d",&arr[i]);
}
//Displaying
printf("\nArray elements are:");
for(i=0;i<n;i++)
{
    printf("%d\t",arr[i]);
}
//Searching
    printf("\nEnter an element to be searched:");
    scanf("%d",&ele);
for(i=0;i<n;i++)
{
if(arr[i]==ele)
{
    printf("\nElement is found at %d Position",i+1);
    flag=1;
    break;
}
}
if(flag==0)
printf("\nElement is not found in an Array");

//Min & Max
min=max=arr[0];
for(i=0;i<n;i++)
{
if(arr[i]<min)
min=arr[i];
if(arr[i]>max)
max=arr[i];
}
printf("\nMinimum element:%d",min);
printf("\nMaximum element:%d",max);

//Frequency
printf("\nEnter the element to count frequency");
scanf("%d",&ele);
for(i=0;i<n;i++)
{
if(arr[i]==ele)
{
count++;
}
}
printf("The Frequency of a number is%d",flag);
//Average
for(i=0;i<n;i++)
{
    sum=sum+arr[i];
}
printf("\nthe sum is %d",sum);
avg=sum/n;
printf("\nthe avg is %f",avg);

return 0;
}