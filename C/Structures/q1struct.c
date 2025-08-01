#include <stdio.h>
struct student {
    char name[50];
    int roll;
    float marks1,marks2,marks3,marks4,marks5;
 }s;

int main() {
    printf("Enter information:\n");
    printf("Enter name: ");
    fgets(s.name, sizeof(s.name), stdin);

    printf("Enter roll number: ");
    scanf("%d", &s.roll);
    printf("Enter marks 1: ");
    scanf("%f", &s.marks1);
    printf("Enter marks 2: ");
    scanf("%f",&s.marks2);
    printf("Enter marks 3: ");
    scanf("%f",&s.marks3);
    printf("Enter marks 4: ");
    scanf("%f",&s.marks4);
    printf("Enter marks 5: ");
    scanf("%f",&s.marks5);
    printf("Displaying Information:\n");
    printf("Name: ");
    printf("%s", s.name);
    printf("Roll number: %d\n", s.roll);
    printf("Marks: %.1f\n", s.marks1);
    printf("Marks:%.1f\n",s.marks2);
    printf("Marks:%.1f\n",s.marks3);
    printf("Marks:%.1f\n",s.marks4);
    printf("Marks:%.1f\n",s.marks5);

    return 0;
}