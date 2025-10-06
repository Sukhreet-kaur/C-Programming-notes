#include<stdio.h>

void odd(int n) {
    if (n >20) {
        printf("\n");
        return;
    } else {
        if (n % 2 != 0) {
            
            printf("%d ", n);
        }}
    odd(n + 1);
    
    
}

void even(int n) {
    if (n >20) {
        printf('\n');
        return;
        
    } else {
        if (n % 2 == 0) {
            
            printf("%d ", n);
        }
        even(n +1);
    
    }
}
int main() {
    odd(1);
    // printf("\n");
    even(1);
    return 0;
}
