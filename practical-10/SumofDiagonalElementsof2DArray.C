#include <stdio.h>

int main()
//ABHISHEK JAISWAL
//RU-25-10049
 {
    int a[3][3] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };

    int i, sum = 0;

    for (i = 0; i < 3; i++) {
        sum = sum + a[i][i];
    }

    printf("Sum of diagonal elements = %d", sum);

    return 0;
}


//OUTPUT
//Sum of diagonal elements = 15