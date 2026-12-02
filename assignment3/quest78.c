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
int main()
{
    char *cptr;
    printf("enter string: ");
    cptr=inputstring();
    printf("%s\n",cptr);
    if(cptr!=NULL)
    {
        char key;
        printf("enter character u want to search: ");
        scanf("%c",&key);
        int i=0,flag=0;
        while(cptr[i]!='\0')
        {
            if(cptr[i]==key){flag=1; break;}
            i++;
        }
        if(flag==1){printf("character u were looking for was found at position %d",i+1);}
        else{printf("character u were looking for was not found");}
    }
}