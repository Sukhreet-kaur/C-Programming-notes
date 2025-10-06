#include<stdio.h>
int main(){
    struct student{
        char name[20];
        int regno;
        float marks;
    };
    struct student s1={"Johan",123,45.5};
    struct student *ptr=&s1;
    printf("The details of the student without pointers is %s %d %.2f\n",s1.name,s1.regno,s1.marks);
    printf("The details of the student without pointers is %s %d %.2f\n",ptr->name,ptr->regno,ptr->marks);
    
}