#include<stdio.h>
#include<stdlib.h>
#include<string.h>
char * inputstring()
{
    char ch;
    int i=0, size=10;
    char *temp= (char*)calloc(size,sizeof(char));
    while((ch=getchar())!='\n')
    {
        if(size-i==1)
        {
            size=size*2;
            char *cptr=realloc(temp,size);
            if(cptr==NULL){printf("memory allocation failed\n"); return NULL;}
            temp=cptr;
        }
        temp[i]=ch;
        i++;
    } temp[i]='\0';
    return temp;
}
int main()
{
    char *str;
    printf("enter a string: ");
    str=inputstring();
    if(str!=NULL)
    {
        int *ascii=(int *)calloc(strlen(str),sizeof(int));
        int i=0;
        while (str[i]!='\0')
        {
            ascii[i]=str[i];
            i++;
        }
        i=0;
        while (str[i]!='\0')
        {
            printf("%d\t",ascii[i]);
            i++;
        }
        
    }
}