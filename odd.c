// You are using GCC
#include<stdio.h>
int main(){
    int b=0;
    int c=0;
    int a;
    printf("enter no:");
    scanf("%d",&a);
    while(1<2){
        if(c<3){
        if (a>0){
            b=b+(a%10);
            c+=1;
            a=a/10;
        }}
        else{
            break;
        }
    }
    
    printf("%d",b);
}