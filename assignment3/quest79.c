#include<stdio.h>
#include<stdlib.h>
#include<ctype.h>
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
        int i=0,count=0;
        while(cptr[i]!='\0')
        {
            switch (tolower(cptr[i]))
            {
            case 'a':
            case 'e':
            case 'i':
            case 'o':
            case 'u':count++;        
            }
            i++;
        }
        printf("no of vowels in string is %d",count);
    }
}