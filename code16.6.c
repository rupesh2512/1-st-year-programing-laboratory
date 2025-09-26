#include <stdio.h>
int main() {
    char s[100];
    printf("Enter a sentence: ");
    fgets(s,sizeof(s),stdin);
    char l[100]; 
    char c[100];
    int ll=0,cl=0,i=0;
    while (s[i]!='\0'){
	    while(s[i]==' '){
            i++;
        }
        while(s[i]!='\0'&&!(s[i]==' ')||(s[i]=='\n')){
            c[cl++] = s[i];
            i++;
        }
        c[cl]='\0';
	if(cl>ll){
            ll=cl;
            for(int j = 0; j <= cl; j++) {
                l[j]=c[j];
            }
        }
	while (s[i]!='\0'&&(s[i]==' ')) {
            i++;
        }
    }
    if(ll > 0){
        printf("The first largest word in the sentence is: %s\n", l);
    }else{
        printf("No words found in the sentence.\n");
    }
    return 0;
}

