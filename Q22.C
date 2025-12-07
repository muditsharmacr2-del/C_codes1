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
int cp,sp;double pr,los;
printf("ENTER THE COST PRICE:");
scanf("%d",&cp);
printf("ENTER THE selling PRICE:");
scanf("%d",&sp);
if(cp>sp)
{
pr=(cp-sp)/100;
}
else if(sp>cp)
{
pr=(sp-cp)/100;
}
else
{
printf("invalid input");
}
return 0;
}



