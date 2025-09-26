#include <stdio.h>
int findMax(int arr[], int s)
{
    if (s==1) {
        return arr[0];
    } else {
        int max = findMax(arr,s-1);
        return (arr[s-1]>max) ? arr[s-1]:max;
    }
}
int main() {
    int s,max;
    printf("Enter the size of the array: ");
    scanf("%d",&s);
    if (s<=0) {
        printf("Array size must be greater than 0.\n");
        return 1;
    }
    int a[s];
    printf("Enter the elements of the array:\n");
    for (int i=0;i<s;i++) {
        scanf("%d",&a[i]);
    }
    max=findMax(a,s);
    printf("The maximum element in the array is: %d\n",max);
    return 0;
}
