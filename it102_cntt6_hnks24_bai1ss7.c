#include <stdio.h>
int main() {
    int n,odd,even;
    printf("Enter the number: \n");
    scanf("%d", &n);
    for (int i=1; i<=n; i++) {
        if (i%2 == 0) {
            odd = i;
        }else {
         even = i;
        }
        printf("%d is odd. \n", odd);
        printf("%d is even. \n", even);
    }
    return 0;
}