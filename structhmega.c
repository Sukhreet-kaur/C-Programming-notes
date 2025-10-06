#include <stdio.h>
#include <string.h>

void min() {
    struct name {
        char fname[10];
        char s_name[10];
        char l_name[10];
    };

    struct birth_date {
        int day;
        int month;
        int year;
    };

    struct details {
        struct name n;
        struct birth_date d;
    };

    struct details p1;

    printf("Enter the first/second/last name of the person\n");
    scanf("%9s %9s %9s", p1.n.fname, p1.n.s_name, p1.n.l_name);

    printf("Enter the date of birth of the person\n");
    scanf("%d %d %d", &p1.d.day, &p1.d.month, &p1.d.year);

    printf("Name: %s %s %s\n", p1.n.fname, p1.n.s_name, p1.n.l_name);
    printf("Birth Date: %d %d %d\n", p1.d.day, p1.d.month, p1.d.year);
}

int main() {
    min();
    return 0;
}
