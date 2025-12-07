//calculator using switch case



#include<stdio.h>
int main()
{
char op1;/

do
{
char op;
double a,b,result;
printf("Enter the operation you want to do:");
scanf(" %c",&op);
printf("Enter the first number:");
scanf(" %lf",&a);
printf("Enter the second number:");
scanf(" %lf",&b);
switch(op)
{
case '+':
{
result=a+b;
printf("your result is:  %lf\n",result);
break;
}

case '-':
{
if(a>b)
{
result=a-b;
}
else
{
result=b-a;
}
printf("your result is:  %lf\n",result);
break;
}
case '*':
{
result=a*b;
printf("your result is:  %lf\n",result);
break;
}
case '/':
{
result=a/b;
printf("your result is:  %lf\n",result);
break;
}
default:
{
printf("your value isinvalid");
}

printf("do you want to continue ");
scanf("%c",&op1);
}printf("do you want to continue \n");
scanf("%c",&op1);
}while(op1=='y' ||op1=='Y');
printf("Calculator exiting\n");
    return 0;
    }
    //same thing using without loop
    
    
