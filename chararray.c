// You are using GCC
#include<stdio.h>
#include<string.h>
int reverse(char s[],int l ){
    if (l==0){
        printf("%c",s[0]);
        return 0;
    }
    else{
    printf("%c",s[l]);
    reverse(s,l-1);
    }
}
int main(){
    // char str[]="Programming";
    // char *s="Lectures";
    // printf("s1:%s\ns2:%s",str,s);
    
    // s++;
    // printf("\n%s is s2",s);
    // s="new string";
    // printf("\n%s",s);
    char s[]="Programming";
    int l=strlen(s);
    
    reverse(s,l);
}   