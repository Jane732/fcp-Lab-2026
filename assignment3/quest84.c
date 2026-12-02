#include<stdio.h>
#include<string.h>
int main()
{
    char str[100];
    printf("enter string: ");
    fgets(str,100,stdin);
    str[strcspn(str,"\n")]='\0';
    int left=0, right=strlen(str)-1;
    int flag=1;
    while (left<right)
    {
        if(str[left]!=str[right]){flag=0; break;}
        left++; right--;
    }
    if (flag==1)
    {
        printf("string is palindrome");
    }
    else{printf("string is not palindrome");}
    
    
}