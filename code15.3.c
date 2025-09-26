#include <stdio.h>
int sum(int a)
{
    if (a<10) {
        return a;
    } else {
        int s= 0;
        while (a > 0) {
            s+=a%10;
            a/=10;
        }
        return sum(s);
    }
}
int main() {
    int n,result;
        printf("Enter a positive integer: ");
    scanf("%d", &n);
    if (n<=0) {
        printf("Please enter a positive integer.\n");
    } else {
        result=sum(n);
        printf("The sum of the digits of %d until it becomes a single-digit number is %d\n",n, result);
    }
    return 0;
}
