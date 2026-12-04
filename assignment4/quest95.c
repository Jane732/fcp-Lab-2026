#include<stdio.h>
#include<stdlib.h>
#include<string.h>
struct record
{
    char name[50];
    int num;
    int pay;
};
int main()
{
    struct record *employee;
    int n;
    printf("enter no of employees: ");
    scanf("%d",&n);
    getchar();
    employee=(struct record*)calloc(n,sizeof(struct record));
    printf("input details: ");
    for (int i = 0; i < n; i++)
    {
        printf("enter name: ");
        fgets(employee[i].name,50,stdin);
        employee[i].name[strcspn(employee[i].name,"\n")]='\0';
        printf("enter employee no: ");
        scanf("%d",&employee[i].num);
        getchar();
        printf("enter pay: ");
        scanf("%d",&employee[i].pay);
        getchar();

    }
    printf("NAME\t\t\tNUMBER\t\t\tPAY\n");
    for (int i = 0; i < n; i++)
    {
        printf("%-10s\t\t%-5d\t\t\t%-5d\n",employee[i].name,employee[i].num,employee[i].pay);
    }
    
    
}