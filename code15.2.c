#include <stdio.h>
int calculateGCD(int a, int b) {
    if (b == 0) {
        return a;
    } else {
        return calculateGCD(b, a % b);
    }
}
int main() {
    int n,m,gcd;
    printf("Enter two numbers: ");
    scanf("%d %d", &n,&m);
    if (n<0||m<0) {
        printf("Please enter numbers.\n");
        return 0;
    }
    gcd = calculateGCD(n,m);
    printf("The GCD of %d and %d is: %d\n", n,m,gcd);
    return 0;
}

