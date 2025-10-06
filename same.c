#include <stdio.h>

int main() {
    int prev_num, num, first_iteration = 1;

    while (1) {
        printf("Enter a number: ");
        scanf("%d", &num);

        if (!first_iteration && num == prev_num) {
            printf("You entered the same number twice: %d\n", num);
            break;
        }

        prev_num = num;
        first_iteration = 0;
    }

    return 0;
}

    