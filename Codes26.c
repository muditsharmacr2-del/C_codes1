#include<stdio.h>
int main()
{
int i,j,k;
int n=6;
for(i=n;i>=1;i--)
{
for(j=1;j<=i;j++)
{
printf("%c",'a'+j-1);
}
printf("\n");
}
for(i=n;i>=1;i--)
{
for(j=1;j<=i;j++)
{
printf("%c",'a'+j-1);
}

for(int k=0;k<2*(n-1);k++)
{
printf(" ");
}
for(j=i;j>=1;j--)
{
printf("%c",'a'+j-1);
}
printf("\n");
}
return 0;
}

