#include <stdio.h>

int main() {
    //ABHISHEK JAISWAL
    //RU-25-10049
    int a, b;

    printf("Enter value of a: ");
    scanf("%d", &a);

    printf("Enter value of b: ");
    scanf("%d", &b);

    for(int i = a; i <= b; i++) {
        printf("%d ", i);
    }

    return 0;
}
