#include<stdio.h>
int main(){
    int a;
    scanf("%d",&a);
    int c=0;
    while(a>0){
        a=a/10;
        c+=1;
    }
    printf("%d",c);
}