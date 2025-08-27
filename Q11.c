//Q11: Write a program to input an integer and check whether it is even or odd using if–else.

/*
Sample Test Cases:
Input 1:
7
Output 1:
7 is odd

Input 2:
12
Output 2:
12 is even

*/
#include<stdio.h>
int main()
{
int a;
printf("Enter the number you want to check :");
scanf(" %d",&a);
if(a%2==0)
{
printf("your number is even\n");
}
else{
printf("your number is odd\n");
}
return 0;
}

