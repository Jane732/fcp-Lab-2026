#include<stdio.h>
int main()
{
    int n;
    int *p;
    p=&n;
    printf("entre number: ");
    scanf("%d",p);
    int sq= (*p)*(*p);
    int cube=(*p)*(*p)*(*p);
    printf("square of no is %d and cube is %d",sq,cube);
}