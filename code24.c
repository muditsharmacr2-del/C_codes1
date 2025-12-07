#include <stdio.h>

int main() 
{
int i, j;
int rows = 9; 
for (i = 1; i <= rows; i++) 
{
for (j = 1; j <= rows - i; j++) {
printf(" ");
}
char ch = 'A';
for (j = 1; j <= i; j++) 
{
            printf("%c", ch++);
        }

      
        ch -= 2;
        for (j = 1; j < i; j++) {
            printf("%c", ch--);
        }

      
        printf("\n");
    }

    return 0;
}

