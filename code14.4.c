#include<stdio.h>
int PRIME(int b)
{
        int c=0;
    for(int i=2;i<b;i++)
    {
            if(b%i==0)
                    c++;
    }
    if ( c==0 )
        return b;
    else
            return 0;
}
int main()
{
        int r,c,s=0,d;
        printf("Enter no. of rows : ");
        scanf("%d",&r);
        printf("Enter no. of Columns : ");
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
        for (int i=0;i<r;i++)
        {
                for(int j=0;j<c;j++)
                {
                        d=a[i][j];
                        s=s+PRIME(d);
                }
        }
        printf("Sum of Prime Numbers is : %d .\n",s);
	return 0;
}
