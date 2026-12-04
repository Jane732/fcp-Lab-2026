#include<stdio.h>
#include<stdlib.h>
int main()
{
    int *p,*q;
    int n;
    printf("enter array size");
    scanf("%d",&n);
    p=(int *)calloc(n,sizeof(int));
    q=(int *)calloc(n,sizeof(int));
    printf("enter elemnts: ");
    for (int i = 0; i < n; i++)
    {
        scanf("%d",p+i);
    }
    for (int i = 0; i < n; i++)
    {
        *(q+i)=*(p+n-1-i);
        printf("%d\t",q[i]);
    }
    return 0;
    
}