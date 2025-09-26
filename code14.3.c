#include<stdio.h>
int LARGEST(int d,int e,int b[d][e])
{
        int max = b[0][0];
        for (int i=0;i<d;i++)
        {
                for(int j=0;j<e;j++)
                {
                        if(max<b[i][j])
                        max=b[i][j];
                }
        }
        printf("Largest element of the Array is : %d. \n ",max);
        return 0;
}
int SMALLEST(int d,int e,int b[d][e])
{
        int min = b[0][0];
        for(int i=0;i<d;i++)
        {
                for(int j=0;j<e;j++)
                {
                        if (min>b[i][j])
                                min=b[i][j];
                }
        }
        printf("Smallest element of the Array is : %d. \n",min);
        return 0;
}
int main()
{
        int r,c;
        printf("Enter the rows : ");
        scanf("%d",&r);
        printf("Enter the Columns : ");
        scanf("%d",&c);
        int a[r][c];
        for(int i=0;i<r;i++)
        {
                for(int j=0;j<c;j++)
                {
                        printf("Enter a%d%d : ",(i+1),(j+1));
                        scanf("%d",&a[i][j]);
                }
        }
        LARGEST(r,c,a);
        SMALLEST(r,c,a);
	return 0;
}
