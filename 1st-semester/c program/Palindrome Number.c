#include <stdio.h>


int main() {
    int num, rev=0, rem, origin;
    printf("Enter a number: ");

    // user input
    scanf("%d", &num);

    origin = num;

    while(num != 0) {
        rem = num % 10;
        rev = rev * 10 + rem;
        num /= 10;
    }

    // check Palindrome
    if(origin == rev) {
        printf("%d is a palindrome number", origin);
    }
    else {
        printf("%d is not a palindrome number", origin);
    }



    return 0;
}
