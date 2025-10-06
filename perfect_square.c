#include<stdio.h>
int main(){
    int a;
    scanf("%d",&a);
    int b=0;
    for (int i=1;i<a;i++){
        
        if(a%i==0){
            b+=i;
        }
        
    }
    if(b==a){
        printf("Perfect square");
    }
    else{
        printf("Not a perfect square");
    }
}