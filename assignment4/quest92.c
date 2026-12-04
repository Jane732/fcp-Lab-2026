#include<stdio.h>
#include<stdlib.h>
void maxelem(int *a,int n, int *max)
{
    for (int i = 0; i < n; i++)
    {
        if(a[i]>*max){*max=a[i];}
    }
    
}
int main()
{
    int *a;
    int n;
    printf("enter size of array: ");
    scanf("%d",&n);
    a=(int *)calloc(n,sizeof(int));
    printf("input elemets: ");
    for (int i = 0; i < n; i++)
    {
        scanf("%d",&a[i]);
    }
    int max=a[0];
    maxelem(a,n,&max);
    printf("max elemeny is %d",max);
    free(a);
}