#include<stdio.h>
#include<stdlib.h>
#include<ctype.h>
#include<string.h>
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
    int vowels=0;
    printf("enter string: ");
    char *str=inputstring();
    int i=0;
    while(str[i]!='\0')
    {
        switch (tolower(str[i]))
        {
           
            case 'a':
            case 'e':
            case 'i':
            case 'o':
            case 'u':vowels++;
        }
        i++;
    }
    printf("vowels are %d",vowels);
}