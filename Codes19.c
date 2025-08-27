#include<stdio.h>
int main() 
{
int num, originalNum, remainder;int n;int i;int
printf("Enter the value of n:");
scanf("%d",&n);
if(i==n)
{
for (num = 1; num<= n; num++) 
{
originalNum = num;
int result = 0;
if(originalNum != 0) 
{
remainder = originalNum % 10;
result += remainder * remainder * remainder; 
originalNum /= 10;
}
i++;

if(result == n) 
{
printf("%d\n", num);
}
}
}
return 0;
}
//take n number from user,say n,and print first n armstrong number






