#include <stdio.h>
#include <stdbool.h>

// C Programming: A Modern Approach 2nd Ed. 
// Chapter 8 - Programming Projects 1 - 3
// Checking a number for repeated digits 

int main(void) {

    bool digit_seen[10] = {false}; // set to 10 to contain range 0 - 9 of all usable numbers 
    bool repeat_seen = false;
    int digit;
    long n;

    printf("Enter a number: ");
    scanf("%ld", &n);
    
    while (n > 0) {
        digit = n % 10;
        if (digit_seen[digit]) {
            repeat_seen = true;
            break;
        } else
            digit_seen[digit] = true;
        n = n / 10;
    }

    if (repeat_seen) 
        printf("digit repeated\n");
    else
        printf("digit not repeated\n");
    
    return 0;
}