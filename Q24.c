/*Q24: Write a program to calculate electricity bill based on units consumed with these rates: 
First 100 units at ₹5/unit 
Next 100 units at ₹7/unit 
Next 100 units at ₹10/unit 
Above at ₹12/unit

/*
Sample Test Cases:
Input 1:
50
Output 1:
Bill: ₹250

Input 2:
150
Output 2:
Bill: ₹850

Input 3:
250
Output 3:
Bill: ₹1700

*/
#include<stdio.h>
int main()
{
int a;
int fine;
printf("Input late days\n");
scanf("%d",&a);
if(a<=100)
{
fine=5*a;
printf("your BILLis %d\n",fine);
}
else if(a>100 && a<200)
{
fine=7*a;
printf("your bill is %d\n",fine);
}
else if(a>=200 && a<=300)
{
fine=10*a;
printf("your bill is %d\n",fine);
}
else if(a>=300)
{
fine=12*a;
printf("your bill is %d\n",fine);
}
return 0;
}



