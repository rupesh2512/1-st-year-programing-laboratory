#include<stdio.h>
struct Time
{
        int hrs;
        int min;
        int sec;
};
struct Time addTimes(struct Time t1, struct Time t2)
{
        struct Time res;
        res.sec=t1.sec+t2.sec;
        res.min=t1.min+t2.min + res.sec/60;
        res.hrs=t1.hrs+t2.hrs+res.min/60;
        res.sec=res.sec%60;
        res.min=res.min%60;
return res;
}

int main()
{
        struct Time time1,time2,sum;
        printf("Enter the firs time: ");
        scanf("%d %d %d",&time1.hrs,&time1.min,&time1.sec);
        printf("Enter the second time: ");
        scanf("%d %d %d",&time2.hrs,&time2.min,&time2.sec);
        sum=addTimes(time1,time2);
        printf("Sum of times: %d hrs %d min %d sec\n",sum.hrs,sum.min,sum.sec);
	return 0;
}
