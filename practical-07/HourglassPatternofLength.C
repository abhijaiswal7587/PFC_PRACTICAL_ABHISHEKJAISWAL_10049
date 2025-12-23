#include <stdio.h>

int main() {
    int n;

    printf("Enter value of n: ");
    scanf("%d", &n);

    // Upper half (including middle)
    for(int i = n; i >= 1; i--) {
        for(int space = 1; space <= n - i; space++) {
            printf(" ");
        }
        for(int star = 1; star <= 2 * i - 1; star++) {
            printf("*");
        }
        printf("\n");
    }

    // Lower half
    for(int i = 2; i <= n; i++) {
        for(int space = 1; space <= n - i; space++) {
            printf(" ");
        }
        for(int star = 1; star <= 2 * i - 1; star++) {
            printf("*");
        }
        printf("\n");
    }

    return 0;
}
//
//nter value of n: 5
//*********
// *******
//  *****
//   ***
//    *
//   ***
//  *****
// *******
//*********