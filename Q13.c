/*Q13: Write a program to input a year and check whether it is a leap year or not using //conditional statements.*/

/*
Sample Test Cases:
Input 1:
2020
Output 1:
Leap year

Input 2:
1900
Output 2:
Not a leap year

Input 3:
2000
Output 3:
Leap year

*/
#include<stdio.h>
int main()
{
int a;
printf("Enter the year you want to check:");
scanf(" %d",&a);
if(a%4==0)
{
printf("YOUR YEAR IS A LEAP YEAR\n");
}
else if(a%100==0)
{
printf("Your year is a leap year\n");
}
else if(a%400==0)
{
printf("your year is leap year\n");
}
else
{
printf("your year is not a leap year\n");
}
return 0;
}

