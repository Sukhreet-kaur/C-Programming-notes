#include<stdio.h>
int main(){
    int arr1[4];
    int a,b,c,d;
    scanf("%d %d %d %d",&a,&b,&c,&d);
    arr1[0]=a;
    arr1[1]=b;
    arr1[2]=c;
    arr1[3]=d;
    printf("%d %d %d %d",arr1[0],arr1[1],arr1[2],arr1[3]);
  printf("\n");
    int arr2[5]={1,2,3,4,5};
    printf("%d %d %d %d",arr2[0],arr2[1],arr2[2],arr2[3]);
    int arr3[4];
    for(int i=1;i<=4;i++){
        printf("Enter no");
        scanf("%d",&arr3[i-1]);
    }
    for(int j=0;j<4;j++){
        printf("%d is element ",arr3[j]);
    }

}#include<stdio.h>
int main(){
   int arr[6];
   int a,b,c,d,e,f;
   int s=0;
   scanf("%d %d %d %d %d %d",&a,&b,&c,&d,&e,&f);
   arr[0]=a;
   arr[1]=b;
   arr[2]=c;
   arr[3]=d;
   arr[4]=e;
   arr[5]=f;
   for(int i=0;i<6;i++){
       int m=arr[i];
       int c=0;
     
       for(int j=i;j<6;j++){
           if(m==arr[j]){
               c++;
           }
       }
       if(c>1){
           s++;
       }
   }
   printf("%d",s);
}