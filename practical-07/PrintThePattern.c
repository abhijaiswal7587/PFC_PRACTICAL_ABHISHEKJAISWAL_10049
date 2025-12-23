#include <stdio.h>

int main()
//ABHISHEK JAISWAL
//RU-25-10049
 {
    int i, j;

    for(i = 1; i <= 4; i++) {
        for(j = 1; j <= i; j++) {
            printf("%c", 'A' + j - 1);
        }
        printf("\n");
    }

    return 0;
}

//OUTPUT
//A
//AB
//ABC
//ABCD