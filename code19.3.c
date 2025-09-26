#include <stdio.h>
#include <stdlib.h>
struct emp{
    char empn[50];
    char emp2[20];
    char cato[10];
    char add[30];
    int sal;
};
void inc(struct emp x1){
    printf("%s",x1.empn);
    printf("increament is 10% ");
}
int gross(int s){
	s=s+(s*0.5)+(s*0.2);
	return s;
}
void pn(struct emp x1){
 printf("employe name is %s %s\nemploye catogery %s\nemploye address %s\nemploye gross saliary %d\n",x1.empn,x1.emp2,x1.cato,x1.add,gross(x1.sal));
}

int main()
{
//	int i=2;
	struct emp s1;
	int x,a=1;
	char n,test[20];
	while (a!=0){
	printf("What do you want to do?\nA.Enter new employee details:\nB.Search by employee details\nC.Increment the salary: ");
	scanf(" %c",&n);
	switch(n)
	{
	case 'a':
	printf("enter first name of employe :   ");
        scanf(" %[^\n]",s1.empn);
        printf("enter last name of employee ");
        scanf(" %[^\n]",s1.emp2);
        printf("enter ctogery ");
        scanf(" %[^\n]",s1.cato);
        printf("enetr employee address ");
        scanf(" %[^\n]",s1.add);
        printf("enter saliary ");
        scanf(" %d",&s1.sal);
        printf("%s",s1.empn);

	break;
	case 'b':
	printf("enter the name you want to check\n");
	scanf(" %[^\n]",test);
        for (int i=0;test[i]!='\0';i++)
        {
            if (test[i]==s1.empn[i])
            {
                x++;
            }
        }
        int z=0;
        while(test[z]!='\0'){
            z++;
        }
        if (x==z){
            pn(s1);
        }
        break;
        case 'c':
        z=0;
        	printf("enter the name you want to check\n");
	scanf(" %[^\n]",test);
        for (int i=0;test[i]!='\0';i++)
        {
            if (test[i]==s1.empn[i])
            {
                x++;
            }
        }
        while(test[z]!='\0'){
            z++;
        }
        if (x==z){
            inc(s1);
        }
    


	default :
		a=0;
		break;
	}
	}
       return 0;  	
}
