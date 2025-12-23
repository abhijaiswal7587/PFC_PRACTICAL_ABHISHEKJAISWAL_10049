#include <stdio.h>

int main() 
//ABHISHEK JAISWAL
//RU-25-10049
{
    int pin, attempts = 0;
    int correct_pin = 9892
;

    printf("Enter your ATM PIN: ");
    scanf("%d", &pin);

    while(pin != correct_pin && attempts < 3) {
        printf("Incorrect PIN. Try again: ");
        scanf("%d", &pin);
        attempts++;
    }

    if(pin == correct_pin)
        printf("PIN accepted. Access granted.");
    else
        printf("Too many incorrect attempts. Access denied.");

    return 0;
}

//OUTPUT
//Enter your ATM PIN: 9892
//PIN accepted. Access granted.% 