#include <stdio.h>
int main() 
{
int i, j, coef;
int c;
printf("Enter the value of c: ");
scanf(" %d",&c);
for(i = 0; i < c; i++) 
{
for(j = i; j < (c-1); j++) 
{
printf(" ");
}
coef = 1;
for(j = 0; j <= i; j++) 
{
printf("%d ", coef);
coef = coef * (i - j) / (j + 1);
}
printf("\n");
}
return 0;
}

