#include <stdio.h>
#include <math.h>

int main() {
    int num, sum, temp, digit;

    printf("Armstrong numbers from 1 to 1000 are:\n");

    for (num = 1; num <= 1000; num++) {
        sum = 0;
        temp = num;

        int digits = 0;
        int temp2 = temp;
        while (temp2 > 0) {
            digits++;
            temp2 /= 10;
        }

        while (temp > 0) {
            digit = temp % 10;
            sum += pow(digit, digits);
            temp /= 10;
        }

        if (sum == num) {
            printf("%d\n", num);
        }
    }

    return 0;
}
