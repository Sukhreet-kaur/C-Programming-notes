#include <stdio.h>
#include<math.h>
int main(){
    int n;
    scanf("%d",&n);
    float arr[n];
    float s=0.0;
    for(int i=0;i<n;i++){
        scanf("%f",&arr[i]);
        s=s+arr[i];
    }
    float m=s/(float)n;
    float c=0;
    for(int i=0;i<n;i++){
        c=c+pow(arr[i]-m,2);
    }
    float p=sqrt(c/n);
    printf("%.2f",p);
}