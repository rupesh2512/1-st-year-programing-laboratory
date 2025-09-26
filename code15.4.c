#include <stdio.h>
int sum(int num){
    if(num==0){
        return 0;
    }else{
        return (num%10)+sum(num/10);
    }
}
int main()
{
    int n,result;
    printf("Enter a positive integer: ");
    scanf("%d", &n);
    if (n<0) {
        printf("Please enter a positive integer.\n");
    } else {
        result=sum(n);
        printf("The sum of the digits of %d is %d\n", n,result);
    }
    return 0;
}
