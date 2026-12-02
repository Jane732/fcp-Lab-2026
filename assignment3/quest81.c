#include<stdio.h>
#include<string.h>
#include<stdlib.h>
int main()
{
    int lower=0,upper=0,digit=0,spcl=0;
    char str[100];
    printf("enter string: ");
    fgets(str,100,stdin);
   str[strcspn(str,"\n")]='\0';
    int i=0;
    while(str[i]!='\0')
    {
        if(str[i]==' '){ i++;   continue;}
        if(str[i]>='a'&&str[i]<='z'){lower++;}
        else if(str[i]>='A'&&str[i]<='Z'){upper++;}
        else if(str[i]>='0'&&str[i]<='9'){digit++;}
        else{spcl++;}
        i++;
    }
    printf("no of lower, upper, digits and spl char is %d %d %d %d",lower,upper,digit,spcl);
}