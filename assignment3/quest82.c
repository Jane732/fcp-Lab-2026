#include<stdio.h>
#include<string.h>
int main()
{
    char str[100];
    printf("enter string: ");
    fgets(str,100,stdin);
    str[strcspn(str,"\n")]='\0';
    int count=0,i=0;
    while (str[i]!='\0')
    {
        if(str[i]!=' ' && (i==0 || str[i-1]==' '))
        {
            count++;
        }
        i++;
    }
    printf("no of words is %d",count);
}