/*Q21: Write a program to display the month name and number of days using switch-case for a given month number.

/*
Sample Test Cases:
Input 1:
2
Output 1:
February, 28 days

Input 2:
12
Output 2:
December, 31 days

*/
#include<stdio.h>
int main()
{
int a;
printf("Enter the month number:");
scanf("%d",&a);
switch(a)
{
case 1:
{
printf("JANUARY\n31 DAYS\n");
break;
}
case 2:
{
printf("FEBURARY\n29 DAYS\n");
break;
}
case 3:
{
printf("MARCH\n31 DAYS\n");
break;
}
case 4:
{
printf("APRIL\n30 DAYS\n");
break;
}
case 5:
{
printf("MAY\n31 DAYS\n");
break;
}
case 6:
{
printf("JUNE\n30 DAYS\n");
break;
}
case 7:
{
printf("JULY\n31 DAYS\n");
break;
}
case 8:
{
printf("AUGUST\n31 DAYS\n");
break;
}
case 9:
{
printf("SEPTEMBER\n30 DAYS\n");
break;
}
case 10:
{
printf("OCTOBER\n31 DAYS\n");
break;
}
case 11:
{
printf("NOVEMBER\n30 DAYS\n");
break;
}
case 12:
{
printf("DECEMBER\n31 DAYS\n");
break;
}

default:
{
printf("Invalid input\n");
}
}
return 0;
}

