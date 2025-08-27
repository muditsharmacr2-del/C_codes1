#include<stdio.h>
int main()
{
int a,fac=1;
printf("Enter the number:");
scanf("%d",&a);
for(int i=a;i>0;i--)
{
fac=fac*i;
}
printf("%d is the factorial of the number",fac);
return 0;
}
// while (originalNum != 0) {
       /* remainder = originalNum % 10;
        result += pow(remainder, n);
        originalNum /= 10;
    }*/
    
    
    /* while (originalNum != 0) {
        originalNum /= 10;
        ++n;
    }
*
