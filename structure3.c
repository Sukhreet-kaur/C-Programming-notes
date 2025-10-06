#include<stdio.h>
#include<string.h>
struct student
{
    char name[100];
    int roll_no;
    int marks;
};
struct student s1,s2,s3,s4,s5;
int main(){
    printf("Enter name:");
    fgets(s1.name,20,stdin);
    printf("Enter roll no:");
    scanf("%d",&s1.roll_no);
    printf("Enter marks:");
    scanf("%d",&s1.marks);
    fflush(stdout);
    printf("Enter name:");
    // scanf("%[^\n]",&s2.name);
    fgets(s2.name,20,stdin);
    printf("\nEnter roll no:");
    scanf("%d",&s2.roll_no);
     printf("Enter marks:");
    scanf("%d",&s2.marks);

    printf("Enter name:");
    fgets(s3.name,20,stdin);
    printf("Enter roll no:");
    scanf("%d",&s3.roll_no);
     printf("Enter marks:");
    scanf("%d",&s3.marks);

    printf("Enter name:");
    fgets(s4.name,20,stdin);
    printf("Enter roll no:");
    scanf("%d",&s4.roll_no);
     printf("Enter marks:");
    scanf("%d",&s4.marks);

    printf("Enter name:");
    fgets(s5.name,20,stdin);
    printf("Enter roll no:");
    scanf("%d",&s5.roll_no);
     printf("Enter marks:");
    scanf("%d",&s5.marks);
    // s1.roll_no=1;
    // s1.marks=99;
    // s2.name='Dukh';
    // s2.roll_no=2;
    // s2.marks=89;
    printf("Name of s1: %s\n",s1.name);
    printf("Roll no of s1: %d\n",s1.roll_no);
    printf("Marks of s1: %d",s1.marks);
    printf("\nName of s2: %s\n",s2.name);
    printf("Roll no of s2: %d\n",s2.roll_no);
    printf("Marks of s2: %d",s2.marks);
    printf("\nName of s2: %s\n",s3.name);
    printf("Roll no of s2: %d\n",s3.roll_no);
    printf("Marks of s2: %d",s3.marks);
    printf("\nName of s2: %s\n",s4.name);
    printf("Roll no of s2: %d\n",s4.roll_no);
    printf("Marks of s2: %d",s4.marks);

    printf("\nName of s2: %s\n",s5.name);
    printf("Roll no of s2: %d\n",s5.roll_no);
    printf("Marks of s2: %d",s5.marks);

}
