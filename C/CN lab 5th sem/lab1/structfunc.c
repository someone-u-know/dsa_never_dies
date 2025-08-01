#include <stdio.h>
#include<string.h>
struct dob{
    int day,month,year;
};
struct student_info{
    int roll_no;
    char name[50];
    float cgpa;
    struct dob age;
};

void byvalue(struct student_info stud){
    printf("roll number : %d\n",stud.roll_no);
    printf("name : %s\n",stud.name);
    printf("cgpa : %.2f\n",stud.cgpa);
    printf("Date of Birth: %02d/%02d/%d\n", stud.age.day, stud.age.month, stud.age.year);
    printf("\n");

}
void byaddress(struct student_info *stud){
    printf("roll number : %d\n",stud->roll_no);
    printf("name : %s\n",stud->name);
    printf("cgpa : %.2f\n",stud->cgpa);
    printf("Date of Birth: %02d/%02d/%d\n", stud->age.day, stud->age.month, stud->age.year);
    printf("\n");
}
int main(){
    struct student_info stud1;
    stud1.roll_no=21052808;
    strcpy(stud1.name,"adarsh kumar");
    stud1.cgpa=8.6;
    stud1.age.day=19;
    stud1.age.month=11;
    stud1.age.year=2003;
    byvalue(stud1);
    byaddress(&stud1);
    return 0;
}