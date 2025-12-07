#include<stdio.h>
#define SWAP(a, b, type) \
    do {                  \
        type _tmp = (a);  \
        (a) = (b);        \
        (b) = _tmp;       \
    } while (0)


void swap_int(int *x, int *y) {
    int tmp = *x;
    *x = *y;
    *y = tmp;
}

int main(void) {
    int a, b;
    printf("Enter two integers: ");
    if (scanf("%d %d", &a, &b) != 2) {
        printf("Invalid input.\n");
        return 1;
    }

    printf("Before swap: a = %d, b = %d\n", a, b);

   
    swap_int(&a, &b);
    printf("After swap (function): a = %d, b = %d\n", a, b);

 
    SWAP(a, b, int);
    printf("After swap back (macro): a = %d, b = %d\n", a, b);

    a = a + b;
    b = a - b;
    a = a - b;
    printf("After swap (arith method): a = %d, b = %d\n", a, b);

  
    a = a ^ b;
    b = a ^ b;
    a = a ^ b;
    printf("After swap (XOR method): a = %d, b = %d\n", a, b);

    return 0;
}

