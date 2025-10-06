// You are using GCC
#include<stdio.h>
#include<string.h>
int main(){
    char s[100];
    fgets(s,100,stdin);
    s[strcspn(s,"\n")]='\0';
    int l=strlen(s);
    int m[100];
    int j1=0;
    for(int i=0;i<l;i++){
        int c=0;
        for(int j=i;j<l;j++){
            if(s[i]==s[j]){
                c++;
            }
        }
        m[j1]=c;
        
        
        j1++;
        
    }
    for(int i=0;i<j1;i++){
        for(int j=i+1;j<j1;j++){
            if(m[i]<m[j]){
                int t=m[i];
                m[i]=m[j];
                m[j]=m[i];
            }
        }
    }
    for(int i=0;i<j1;i++){
        if(m[i+1]<m[i]){
            printf("%d",m[i+1]);
            return 0;
        }
    }
    printf("%d",m[0]);
}