#include <stdio.h>
#include <math.h>

int main() {
    int n, count = 0, num = 1;
    printf("Enter how many Armstrong numbers to print: ");
    scanf("%d", &n);

    while (count < n) {
        int temp = num, digits = 0, sum = 0;

       
        while (temp != 0) {
            temp /= 10;
            digits++;
        }

        temp = num;
       
        while (temp != 0) {
            int digit = temp % 10;
            sum += (int)pow(digit, digits);
            temp /= 10;
        }

        if (sum == num) {
            printf("%d ", num);
            count++;
        }
        num++;
    }

    printf("\n");
    return 0;
}

