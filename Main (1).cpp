// You are using GCC
#include<stdio.h>
#include<string.h>
int main(){
    char str[]="Programming";
    char s[]="hello";
    strcpy(s,str);
    printf("%s",s);
    char a[]="apple";
    char b[]="mango";
    int n=2;
    strncpy(b,a,n);
    printf("\n%s",b);
}