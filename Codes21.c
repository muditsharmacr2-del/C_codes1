#include<stdio.h>
int main() 
{
int i, j, k = 1;
int c;
printf("Enter the value of c:");
scanf("%d",&c);
for(i = 1; i <= c; i++) 
{
for(j = i;j < c; j++) 
{
printf(" ");
}
for(j = 1; j <= i; j++) 
{
printf("%d ", k++);
}
printf("\n");
}
return 0;
}
