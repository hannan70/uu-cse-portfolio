#include <stdio.h>

int main() {
    printf("Enter a number: ");
    int i, n;

    // user input
    scanf("%d", &n);

    for(i = 1; i <= n; i++) {
        printf("%d * %d = %d\n", n, i, n*i);
    }


    return 0;
}
