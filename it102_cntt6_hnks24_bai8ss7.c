#include <stdio.h>
int main() {
    int n, x, count = 0;
    printf("Enter an integer (n): ");
    scanf("%d", &n);
    printf("Enter a digit (x from 0 to 9): ");
    scanf("%d", &x);
    if (x < 0 || x > 9) {
        printf("Invalid digit! x must be between 0 and 9.\n");
    }
    if (n == 0 && x == 0) {
        count = 1;
    } else {
        while (n != 0) {
            int digit = n % 10;
            if (digit == x)
                count++;
            n /= 10;
        }
    }
    printf("Digit %d appears %d time(s).\n", x, count);
    return 0;
}