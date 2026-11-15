#include<stdio.h>
struct student {
char name[50];
int roll;
float cgpa;
};

int main ()
{

    struct student s1,s2;
    printf("Enter the name of the first student : ");
    gets(s1.name);
    printf("Enter the name of the second student: ");
    gets(s2.name);
    printf("Enter the roll and cgpa of the first student: ");
    scanf("%d %f", &s1.roll, &s1.cgpa);
    printf("Enter the roll and cgpa of the second student: ");
    scanf("%d %f", &s2.roll, &s2.cgpa);
    if(s1.cgpa>s2.cgpa)
    {
        printf("%s %d %f", s1.name,s1.roll,s1.cgpa);

    }
    else{
        printf("%s %d %f", s2.name,s2.roll,s2.cgpa);
    }
}
