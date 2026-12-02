#include<stdio.h>
#include<stdlib.h>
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
void convertToupper(char *str)
{
    int i=0;
    while(str[i]!='\0')
    {
        if(str[i]>='a'&& str[i]<='z')
        {
            str[i]=str[i]-32;
        }
        i++;
    }
}
int main()
{
    char *cptr;
    printf("enter string: ");
    cptr=inputstring();
    printf("%s\n",cptr);
    if(cptr!=NULL)
    {
        convertToupper(cptr);
        printf("the converted string is %s\n",cptr);
    }
}