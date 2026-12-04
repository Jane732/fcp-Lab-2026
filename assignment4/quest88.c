#include<stdio.h>
#include<string.h>
int main()
{
    char *p1,*p2;
    char st[50];
    p1=st;
    printf("enter a string: ");
    fgets(p1,50,stdin);
    p2=p1;
    /*for(p2=p1;*p2!='\0';p2++)
    {
        printf("%c",*p2);
    }
    */
   printf("%s",p2);
}