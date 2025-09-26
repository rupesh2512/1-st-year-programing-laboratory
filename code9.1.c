#include<stdio.h>
int main()
{
	    int n;
	    printf("enter the size of the array");
	    scanf("%d",&n);
	    int arr[n];
	    for(int i=0;i<n;i++){
		    printf("enter value %d in array",i);
	            scanf("%d",&arr[i]);
	    }
	    for(int i=0;i<n;i++){
	       	printf("\nThe value of arry are %d\n ",arr[i]);
	    }
	    printf("\n");
	    return 0;

}
