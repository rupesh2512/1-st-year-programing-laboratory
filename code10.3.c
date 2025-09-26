#include<stdio.h>
int main()
{
        int n,i,j;
        printf("Enter number of elements in the array : ");
        scanf("%d",&n);
        int a[n];
        for(i=0;i<n;i++)
        {
                printf("Enter No. %d : ",(i+1));
                scanf("%d",&a[i]);
        }
        printf("Even Number in the Array are : ");
        for (i=0;i<n;i++)
        {
                if(a[i]%2==0)
                        printf("%d ",a[i]);
        }
        printf("\n Odd Number in the Array are : ");
        for (i=0;i<n;i++)
        {
                if(a[i]%2!=0)
                        printf("%d ",a[i]);
        }
        printf("\n");
        return 0;
}
