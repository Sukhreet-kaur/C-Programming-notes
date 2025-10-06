#include<stdio.h>
int main(){
    int a;
    scanf("%d",&a);
    int c=a;
    int b=0;
    while(a>9){
        int s=a%10;
        b+=(s*s*s);
        a=a/10;
        printf("%d",b);
        

    }
    if (b==c){
        printf("Armstrong no");
    }
    else{
        printf("No armstrong %d",b);
    }
}