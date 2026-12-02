#include<stdio.h>
#include<string.h>
void main()
{
    char str[100];
    printf("enter a string");
    gets(str);
    strrev(str);
    printf("reverse of the string %s",str);
}

