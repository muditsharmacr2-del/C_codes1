/*Q22: Write a program to find profit or loss percentage given cost price and selling price.

/*
Sample Test Cases:
Input 1:
1000 1200
Output 1:
Profit 20%

Input 2:
1000 800
Output 2:
Loss 20%

Input 3:
1000 1000
Output 3:
No Profit No Loss

*/
#include<stdio.h>
int main()
{
doublecp,sp;double pr,los,c,d;
printf("ENTER THE COST PRICE:");
scanf("%lf",&cp);
printf("ENTER THE selling PRICE:");
scanf("%lf",&sp);
if(cp>sp)
{
c=cp-sp;
pr=c/100;
printf("your profit: %lf",pr);
}
else if(sp>cp)
{
d=sp-cp;
pr=d/100;
printf("your loss: %lf",los);
}
else
{
printf("invalid input");
}
return 0;
}



