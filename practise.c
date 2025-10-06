#include<stdio.h>
// int main(){
//     int a;
//     printf("Enter your asic salary:");
//     scanf("%d",&a);
//     int b=a*1.6;
//     printf("your gross salary is:%d",b);
// }
// 
int main(){
    int a,b,c,d,e;
    printf("Write your marks in first subject");
    scanf("%d",&a);
     printf("Write your marks in second subject");
    scanf("%d",&b);
     printf("Write your marks in third subject");
    scanf("%d",&c);
     printf("Write your marks in fourth subject");
    scanf("%d",&d);
     printf("Write your marks in fifth subject");
    scanf("%d",&e);
    float s=a+b+c+d+e;
    float p=s/500;
    printf("The average of the subject is %f",s/5);
    printf("The percentage is %.2f %%",p*100,);
}