#include<stdio.h>
#include<stdlib.h>
int inpurstring()
{
    char ch;
    int i=0, size=10;
    char *temp=(char *)calloc(size,sizeof(char));
    while((ch=getchar())!='\n')
    {
        if(size-i==1)
        {
            size=size*2;
            char *cptr=realloc(temp,size*sizeof(char));
            if(cptr==NULL){printf("memory allocation failed\n");    return -1;}
            temp=cptr;
        }
        temp[i]=ch;
        i++;
    }
    temp[i]='\0';
    return i;
}
int main()
{
    int length;
    printf("enter a string: ");
    length=inpurstring();
    if(length!=-1){printf("length of string is %d",length);}
    
}