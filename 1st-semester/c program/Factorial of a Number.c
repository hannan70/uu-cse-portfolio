#include <stdio.h>

int main() {
    int i, num;
    printf("Enter a number: ");
    long long fact = 1;

    // user input
    scanf("%d", &num);

    if(num < 0) {
        printf("Factorial is not defined for negative numbers");
    }
    else {
        for(i = 1; i <= num; i++) {
            fact *= i;
        }
    }

    printf("Factorial of %d is %lld", num, fact);



    return 0;
}
