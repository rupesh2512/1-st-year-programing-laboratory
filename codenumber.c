#include<stdio.h>
int main()
    {
        int n,i,j;
        printf("Enter the Number to be Displayed : ");
        scanf("%d",&n);
        switch(n)
        {
            case 1: 
            for( i=1; i<=7;i++)
        {
            
            for (  j=1;j<=2;j++)
            printf("  ");
            printf("* ");
                   printf("\n");
        }
        break;
        case 2: 
        for(i=1; i<=7;i++)
        {
            if (i>1 && i<4)
            {
                for (j=1;j<=4;j++)
                {
                    printf("  ");
                }
                printf("* ");
            }
            else if (i>4 && i<7 )
            {
                printf("* ");
            }
            else 
            {
                for ( j=1;j<=5;j++)
                printf("* ");
            }
            printf("\n");
        }
        break;
        case 3:
        for(i=1; i<=7;i++)
        {
            if (i!=1 && i!=4 && i!= 7)
            {
                for ( j=1;j<=4;j++)
                {
                    printf("  ");
                }
                printf("* ");
            }

            else 
            {
                for ( j=1;j<=5;j++)
                printf("* ");
            }
            printf("\n");
        }
        break;
        case 4: 
        for(i=1; i<=7;i++)
        {
            if( i<=3)
            {
                printf("* ");
                for (j=1;j<=3;j++)
                {
                printf("  ");
                }
                printf("* ");
                printf("\n");
            }
            else if (i==4)
            {
                for (j=1;j<=5;j++)
                {
                printf("* ");
                }
                printf("\n");
            }
            else
            {
                for (j=1; j<=4;j++)
                {
                printf("  ");
                }
                printf("*");
                printf("\n");
            }
        }
        break;
        case 5: 
        for(int i=1; i<=7;i++)
        {
            if( i==1 || i==4 || i==7)
            {
                for (int j=1;j<=5;j++)
                printf("* ");
            }
            else if( i>1 && i<4)
            {
            printf("*");
            }
            else
            {
                for(int i=1;i<=4;i++)
                printf("  ");
                printf("*");
             }
             printf("\n");
        }
        break;
        case 6:
        for(i=1; i<=7;i++)
        {
            if( i==1 || i== 4 || i==7)
            {
                for(j=1;j<=5;j++)
                printf("* ");
            }
            else if (i>4 && i<7)
            {
                printf("* ");
                for (j=1;j<=3;j++)
                 printf("  ");
                 printf("* ");
            }
            else
            printf("*");
            printf("\n");
        }
        break;
        case 7: 
        for(i=1; i<=7;i++)
        {
            if ( i>1)
            {
            for ( j=1;j<=4;j++) 
            printf("  ");
            printf("* ");
            }
            else
            {
                for( j=1;j<=5;j++)
                printf("* ");
            }
         printf("\n");
        }
        break;
        case 8:
        for(i=1; i<=7;i++)
        {
            if(i==1 || i==4 || i== 7)
            {
                for( j=1;j<=5;j++)
                printf("* ");
            }
            else
            {
                printf("* ");
                for(j=1;j<=3;j++)
                printf("  ");
                printf("*");
            }
            printf("\n");
        }
        break;
        case 9:
        for(int i=1; i<=7;i++)
        {
            if( i>1 && i<4)
            {
                printf("* ");
                for(int j=1;j<=3;j++)
                printf("  ");
                printf("* ");
            }
            else if( i>4 && i<7)
            {
                for(int j=1;j<=4;j++)
                 printf("  ");
                 printf("* "); 
            }
            else
            for( int i=1;i<=5;i++)
            {
                printf("* ");
            }
            printf("\n");
            }
        break;
        default : printf("Wrong Input.\n");
        }
    return 0;
    }
