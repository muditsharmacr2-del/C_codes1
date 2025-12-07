#include<stdio.h>
#define MAX3(a, b, c)  \
    ( (a) > (b)         \
        ? ( (a) > (c) ? (a) : (c) ) \
        : ( (b) > (c) ? (b) : (c) ) )

int main(void) 
{
    int x, y, z;
    printf("Enter three integers: ");
    scanf("%d %d %d", &x, &y, &z);

    int m = MAX3(x, y, z);
    printf("Maximum is %d\n", m);

    return 0;
}


































/*#include<stdio.h>
int max2(int x, int y) 
{
    return (x > y) ? x : y;
}
int max3(int a, int b, int c) 
{
    int m = max2(a, b);
    return (m > c) ? m : c;
}
int main(void) 
{
    int x, y, z;
    printf("Enter three integers: ");
    scanf("%d %d %d", &x, &y, &z);

    int m = max3(x, y, z);
    printf("Maximum is %d\n", m);
    return 0;
}*/

