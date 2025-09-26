#include<stdio.h>
int main()
{
        int n,i,l,n1;
        printf("Enter the Size of the Array : ");
        scanf("%d",&n);
        int a[n*n];
        for(i=0;i<n;i++)
        {
                printf("Enter No. %d is : ",(i+1));
                scanf("%d",&a[i]);
        }
        printf("Enter the Location : ");
        scanf("%d",&l);
        printf("Enter the Element to be inserted : ");
        scanf("%d",&n1);
        for(i=n;i>=l;i--)
        {
               a[i]=a[i-1];
               a[i-1]=0;
        }
        a[l-1]=n1;
        printf("The New Array is : ");
        for (i=0;i<=n;i++)
        {
               printf("%d  ",a[i]);
        }
        printf("\n");
	return 0;
}
