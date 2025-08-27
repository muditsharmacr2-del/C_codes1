#include<stdio.h>
int main()
{
int a,b,c;
printf("Enter the ages of ram,shyam and ajay\n");
scanf("%d\n %d\n %d",&a,&b,&c);
if(a<b && a<c)
printf("Ram is youngest");
else if(b<a && b<c)
printf("Shyam is youngest");
else
printf("ajay is youngest");
return 0;
}
