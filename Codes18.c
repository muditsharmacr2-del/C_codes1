#include<stdio.h>
#include<math.h>

int main() {
    int n;
    printf("Enter the upper limit n: ");
    scanf("%d", &n);

    printf("Armstrong numbers between 1 and %d are:\n", n);

    for (int num = 1; num <= n; num++) {
        int original = num;
        int digits = 0;
        int temp = num;

       
        while (temp != 0) {
            digits++;
            temp /= 10;
        }

        temp = num;
        int sum = 0;

      
        while (temp != 0) {
            int digit = temp % 10;
            sum += (int)pow(digit, digits);
            temp /= 10;
        }

              if (sum == original) {
            printf("%d ", num);
        }
    }

    printf("\n");
    return 0;
}

