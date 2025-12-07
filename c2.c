#include <stdio.h>

#define IS_EVEN(n)  ( ((n) % 2) == 0 )
#define IS_ODD(n)   ( ((n) % 2) != 0 )

int main(void) {
    int x;
    printf("Enter an integer: ");
    scanf("%d", &x);

    if(IS_EVEN(x))
        printf("%d is even\n", x);
    else
        printf("%d is odd\n", x);

    return 0;
}

