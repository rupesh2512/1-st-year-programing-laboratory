#include<stdio.h>
int sum(int e,int d,int b[e][d])
{
        int s=0;
        for (int i=0;i<e;i++)
        {
                for (int j=0;j<d;j++)
                {
                        s=s+b[i][j];
                }
        }
        printf("sum of the elemnts of the given array : %d. \n",s);

return 0;
}

int main()

{
        int r,c;
        printf("enter the number of rows");
        scanf("%d",&r);
        printf("enter the number of coloums");
        scanf("%d",&c);
        int a[r][c];
        for (int i=0;i<r;i++)
        {
            for (int j=0;j<c;j++)
         {
                 printf("a%d%d :",(i+1),(j+1));
                 scanf("%d",&a[i][j]);
         }
        }
        sum(r,c,a);
	return 0;
}
