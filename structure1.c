#include<stdio.h>
#include<string.h>
struct student
{
    char name;
    int roll_no;
    int marks;
};
struct student s1,s2;
int main(){
    printf("Enter name:");
    scanf("%c",&s1.name);
    printf("Enter roll no:");
    scanf("%d",&s1.roll_no);
     printf("Enter marks:");
    scanf("%d",&s1.marks);
    // s1.roll_no=1;
    // s1.marks=99;
    // s2.name='Dukh';
    // s2.roll_no=2;
    // s2.marks=89;
    printf("Name of s1: %c\n",s1.name);
    printf("Roll no of s1: %d\n",s1.roll_no);
    printf("Marks of s1: %d",s1.marks);
    // printf("\nName of s2: %c\n",s2.name);
    // printf("Roll no of s2: %d\n",s2.roll_no);
    // printf("Marks of s2: %d",s2.name);
}
// struct student{
//     char name;
//     int roll_no;
//     int marks;
// };
// int main(){
//     struct student s1,s2;
//     s2.name='D';
//     s2.roll_no=2;
//     s2.marks=89;
// }
// The above two methiod used for struct one is for way gloal objects and local objects