#include <stdio.h>

int main() {
    printf("Enter three number: ");
    int num1, num2, num3;
    scanf("%d %d %d", &num1, &num2, &num3);

    if(num1 > num2 && num1 > num3) {
        printf("%d is the largest number", num1);
    }
    else if(num2 > num1 && num2 > num3) {
        printf("%d is the largest number", num2);
    }
    else if(num3 > num1 && num3 > num2){
         printf("%d is the largest number", num3);
    }
    else {
        printf("Three numbers are equal");
    }

    return 0;
}
