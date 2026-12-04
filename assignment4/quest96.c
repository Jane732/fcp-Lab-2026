#include<stdio.h>
#include<stdlib.h>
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
    int n;
    printf("enter no of names: ");
    scanf("%d",&n);
    getchar();
    char **name=(char **)calloc(n,sizeof(char *));
    printf("enter nmaes: ");
    for (int i = 0; i < n; i++)
    {
        *(name+i)=inputstring();
    }
    for (int i = 0; i < n-1; i++)
    {
        for (int j = 0; j < n-1-i; j++)
        {
            if(strcmp(name[j],name[j+1])>0)
            {
                char temp[100];
                strcpy(temp,name[j]);
                strcpy(name[j],name[j+1]);
                strcpy(name[j+1],temp);
            }
        }
        
    }
    for (int i = 0; i < n; i++)
    {
        printf("%s\n",name[i]);
    }
    
}