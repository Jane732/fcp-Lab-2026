#include<stdio.h>
#include<string.h>
int main()
{
    int n;
    printf("enter no of names: ");
    scanf("%d",&n);
    getchar();
    char name[n][30];
    for (int i = 0; i < n; i++)
    {
        printf("enter name: ");
        fgets(name[i],30,stdin);
        name[i][strcspn(name[i],"\n")]='\0';
    }

    for (int i = 0; i < n-1; i++)
    {
        for (int j = 0; j < n-1-i; j++)
        {
            if(strcmp(name[j],name[j+1])>0)
            {
                char temp[30];
                strcpy(temp,name[j]);
                strcpy(name[j],name[j+1]);
                strcpy(name[j+1],temp);
            }
        }
        
    }
    for (int i = 0; i < n; i++)
    {
        printf("%s\t",name[i]);
    }
    
}