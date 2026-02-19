
#include <stdio.h>
#include <math.h>
int main() {
    int num, original, rem, sum = 0;
    scanf("%d", &num);

    original = num;

    while(num != 0) {
        rem = num % 10;
        sum += rem*rem*rem;
        num /= 10;
    }

    if(original == sum)
        printf("Armstrong");
    else
        printf("Not Armstrong");

    return 0;
}
