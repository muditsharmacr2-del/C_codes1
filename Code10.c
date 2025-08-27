#include <stdio.h>

int main() {
    int num, reversed = 0, remainder;

   //input a number
    printf("Enter an integer: ");
    scanf("%d", &num);
    int temp =num;

    // Reverse the number
    while (num != 0) 
        remainder = num % 10;           // get last digit
        reversed = reversed * 10 + remainder; // build reversed number
        num /= 10;                      // remove last digit
    }

    // Output
    printf("Reversed number = %d\n", reversed);
    if(temp==reversed)
    printf("your reversed number and actual number is same\n");
    else
    printf("your reversed number and actual number is not same\n");
    

    return 0;
}

