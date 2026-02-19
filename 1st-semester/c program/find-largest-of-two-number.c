#include <stdio.h>

int main() {
    printf("Enter two number: ");
    int num1, num2;
    scanf("%d %d", &num1, &num2);

    if(num1 > num2) {
        printf("%d is the largest number", num1);
    }
    else if(num2 > num1) {
        printf("%d is the largest number", num2);
    }
    else {
        printf("Both numbers are equal");
    }

    return 0;
}
