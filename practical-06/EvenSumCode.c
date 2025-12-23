#include <stdio.h>

int main() 
//ABHISHEK JAISWAL
//RU-25-10049
{
    int n, sum = 0;

    printf("Enter the value of n: ");
    scanf("%d", &n);

    for(int i = 1; i <= n; i++) {
        if(i % 2 != 0) {
            continue;   // Skip odd numbers
        }
        sum = sum + i;
    }

    printf("Sum of even numbers = %d", sum);

    return 0;
}

//OUTPUT
//Enter the value of n: 5
//Sum of even numbers = 6%   
