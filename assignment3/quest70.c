#include<stdio.h>
void convertTolower(char *cptr)
{
    if(*cptr>='A'&& *cptr<='Z')
    {
        *cptr=*cptr+32;
    }
}
int check(char *cptr)
{
    switch(*cptr)
    {
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u': return 1;
        
    } return 0;
}
int main()
{
    char ch, *cptr;
    cptr=&ch;
    printf("enter a character: ");
    scanf("%c",cptr);
    convertTolower(cptr);
    int x= check(cptr);
    if(x==1){printf("entered character is a vowel");}
    else{printf("entered character is not a vowel");}
}