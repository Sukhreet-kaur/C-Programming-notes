#include<stdio.h>
int divisor(int n,int c){
    
    int m=0;
    for(int i=2;i<=n;i++){
        c=0;
        for(int j=1;j<=i;j++){
        if(i%j==0){
            c=c+1;
            
        }}
        if(c==9){
        printf("%d ",i);
        m++;
    }}
    return m;
}
int main(){
    int a;
    int c=0;
    scanf("%d",&a);
    int r=divisor(a,c);
    printf("\n%d",r);
  
}