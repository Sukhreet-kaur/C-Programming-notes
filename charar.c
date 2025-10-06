#include<stdio.h>
#include<string.h>
#include<stdlib.h>
int main(){
    char s[]="Computer Programming 101";
    int l=strlen(s);
    int lo=0,hi=0,sc=0,di=0,sp=0;
    for(int i=0;i<l;i++){
        if(s[i]>='A' && s[i]<='Z'){
            lo++;
        }
        else if(s[i]>='a' && s[i]<='z'){
            hi++;
        }
        else if((s[i]>='0' && s[i]<='9') ){
            di++;
        }
        else{
            sp++;
        }
    }
    printf("%d %d %d %d",lo,hi,di,sp);
}