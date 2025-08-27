//Q12: Write a program to input an integer and check whether it is positive, negative //zero using nested if–else.

/*
Sample Test Cases:
Input 1:
-5
Output 1:
Negative

Input 2:
0
Output 2:
Zero

Input 3:
10
Output 3:
Positive

*/
#include<stdio.h>
int main()
{
int a;
printf("Enter the number you want to check :");
scanf(" %d",&a);
if(a>0)
{
printf("Number is postive\n");
}
else if(a<0)
{
printf("Number is negative\n);
}
else
{
printf("Number is zero\n");
}
return 0;
}

