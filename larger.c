#include <stdio.h>

int main() {
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);

    int largest = -1;
    int second_largest = -1;

    while (num > 0) {
        int digit = num % 10;
        if (digit > largest) {
            second_largest = largest;
            largest = digit;
        } else if (digit > second_largest && digit != largest) {
            second_largest = digit;
        }
        num /= 10;
    }

    if (second_largest != -1) {
        printf("The second largest digit is: %d\n", second_largest);
    }

    return 0;
}

