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

//OUTPUT
// Enter value of a: 5
// Enter value of b: 9
// 5 6 7 8 9 %    
