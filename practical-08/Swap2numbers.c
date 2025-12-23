#include <stdio.h>

void swap(int *a, int *b) {
    int temp;

    temp = *a;
    *a = *b;
    *b = temp;
}

int main()
//ABHISHEK JAISWAL
//RU-25-10049
 {
    int x, y;

    printf("Enter first number: ");
    scanf("%d", &x);

    printf("Enter second number: ");
    scanf("%d", &y);

    printf("Before swapping: x = %d, y = %d\n", x, y);

    swap(&x, &y);   // Pass addresses

    printf("After swapping: x = %d, y = %d\n", x, y);

    return 0;
}

//OUTPUT
//Enter first number: 11 
//Enter second number: 33
//Before swapping: x = 11, y = 33
//After swapping: x = 33, y = 11