#include<stdio.h>
#include<stdlib.h>
char *inputstring()
{
    char *temp;
    char ch;
    int size=10,i=0;
    temp=(char *)calloc(size,sizeof(char));
    while((ch=getchar())!='\n')
    {
        if(size-i==1)
        {
            size=size*2;
            char *ptr=realloc(temp,size*sizeof(char));
            if(ptr==NULL){printf("memeory allocation failed\n");    return NULL;}
            temp=ptr;
        }
        temp[i]=ch;
        i++;
    }temp[i]='\0';
    return temp;
}
int main()
{
    char *cptr;
    printf("enter string: ");
    cptr=inputstring();
    if(cptr!=NULL)
{   int including=0,excluding=0;
    int i=0;
    while(*(cptr+i)!='\0')
    {
        if(*(cptr+i)!=' '){excluding++;}
        i++;
    }
    including=i;
    printf("excluding spaces=%d including spaces=%d",excluding,including);
}
}
