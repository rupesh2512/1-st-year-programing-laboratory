#include <stdio.h>
int sort(int r, int a[r])
{
    int s;
    for (int i=0;i<r-1;i++){
	    for (int j=i;j<r-i-1;j++){
		    if(a[i]>a[j+1]){
			    s=a[i];
			    a[i]=a[j+1];
			    a[j+1]=s;
		    }
	    }
    }
    printf("\nAfter Soring the elements of the given array: ");
    for (int i = 0; i < r; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
}

int main()
{
    int n, s;
    printf("Enter the Size of the array: ");
    scanf("%d", &n);
    int b[n];
    for (int i = 0; i < n; i++) {
        printf("Enter the element %d: ", i + 1);
        scanf("%d", &b[i]);
    }
    printf("Array before sorting: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", b[i]);
    }
    sort(n, b);
    return 0;
}

