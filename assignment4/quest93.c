#include<stdio.h>
#include<string.h>
int main()
{
    char str[50];
    char *cptr=str;
    printf("enter string: ");
    fgets(str,50,stdin);
    str[strcspn(str,"\n")]='\0';
    int i=0,count=0;
    while(*(cptr+i)!='\0')
    {
        if(*(cptr+i)!=' ' &&(i==0 || *(cptr+i-1)==' ')){count++;}
        i++;
    }
    printf("no of words in string are %d",count);
}