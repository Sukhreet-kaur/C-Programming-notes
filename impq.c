#include<stdio.h>
int main(){
    char s[50];
    scanf("%s",s);
    char c[10];

    for(int i=0;s[i]!='\0';i++){
        if(s[i]!='['&& s[i]!=']'){
            int j=0;
        if(s[i]>='0' && s[i]<='9'){
            c[j]=s[i];
            j++;
        }
        }
        else if(s[i]=='['){
            char b[10];
            int y=0;
            for(int k=i;s[k]!=']';k++){
                b[y]=s[k+1];
            }
            printf("%s",b);
        }
    }
    printf("%s",c);
}