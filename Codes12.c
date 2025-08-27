#include<stdio.h>
int main()
{
int a,b,c;
printf("Enter the sides of triangle\n");
scanf("%d %d %d",&a,&b,&c);
if(a+b>=c && b+c>=a && c+a>=b)
{
printf("Triangle is valid\n");
if(a==b && b==c)
{
printf("your triangle is equilateral");
}
else if( a==b || a==c)
{
printf("your triangle is isosceles");
}
else if((a*a)+(b*b))=(c*c) || (b*b)+(c*c))=(a*a) || (a*a)+(b*b))=(c*c) )
{
printf("triangle is right angle triangle");
}
else
{
printf("your triangle is scalene\n");
}
}

return 0;
}
