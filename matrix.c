#include<stdio.h>
int main(){int r,c;
    scanf("%d\t%d",&r,&c);
    int arr[r][c];
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            printf("Enter element");
            scanf("%d",&arr[i][j]);
        }
        
    }
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            if(arr[i][j]==0){
                for(int y=0;y<c;y++){
                    if(j!=y){
                    arr[i][y]=0;}
                    
                
                for(int t=0;t<r;t++){
                    if(t!=0){
                    arr[t][j]=0;}
                }}
            }
        }
    }
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            printf("%d ",arr[i][j]);
        }
        printf( "\n" );
    }
}
