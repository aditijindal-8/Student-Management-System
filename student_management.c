#include<stdio.h>
#include<stdlib.h>
struct student {
    char name[50];
    int roll_no;
    char branch[50];
    int age;
    float marks;
};
struct student st[100];
int count = 0;
void addstudents();
void displaystudents();
void searchstudents();
void updatestudents();
void deletestudents();
void exitstudents();
int main()
{
    int choice;
    while(1) {
    printf("Enter 1 : Add students\n");
    printf("Enter 2 : Display students\n");
    printf("Enter 3 : Search students\n");
    printf("Enter 4 : Update students\n");
    printf("Enter 5 : Delete students\n");
    printf("Enter 6 : Exit\n");
    scanf("%d", &choice);
    switch(choice)
    {
        case 1 : addstudents();
        break;
        case 2 : displaystudents();
        break;
        case 3 : searchstudents();
        break;
        case 4 : updatestudents();
        break;
        case 5 : deletestudents();
        break;
        case 6 : exitstudents();
        break;
        default : printf("invalid choice");
    }
}
}
void addstudents() {
    printf("Enter name, roll number, branch, age and marks\n");
    scanf("%s %d %s %d %f", st[count].name, &st[count].roll_no, st[count].branch, &st[count].age, &st[count].marks);
    printf("name : %s\nroll number : %d\nbranch : %s\nage : %d\nmarks : %f\n",st[count].name, st[count].roll_no, st[count].branch, st[count].age, st[count].marks);
    count++;
    printf("student added successfully\n");
}
void displaystudents() {
   if(count == 0) {
    ptintf("no students found\n");
    return;
   }
   printf("\n----STUDENTS LIST-----\n");
   for(int i = 0; i<count; i++) {
    printf("\nStudent %d\n", i+1);
    printf("Name : %s\n", st[i].name);
     printf("Roll number : %d\n", st[i].roll_no);
      printf("Branch : %s\n", st[i].branch);
       printf("Age : %d\n", st[i].age);
        printf("Marks : %f\n", st[i].marks);
   }
}
void searchstudents() {
    int r, found = 0;
    printf("enter roll number\n");
    scanf("%d", &r);
    for(int i = 0; i<count; i++) {
        if(st[i].roll_no == r) {
            printf("\nFOUND\n");
            printf("Name : %s\n", st[i].name);
             printf("Roll number : %d\n", st[i].roll_no);
              printf("Branch : %s\n", st[i].branch);
               printf("Age : %d\n", st[i].age);
                printf("Marks : %f\n", st[i].marks);
                found == 1;
                break;
        }
    }
        if(found == 0) {
            printf("Student not found\n");
    }
}
void updatestudents() {
    int r, found = 0;
    printf("Enter roll number\n");
    scanf("%d", &r);
    for(int i  = 0; i<count; i++) {
    if(st[i].roll_no == r) {
        printf("Enter name, branch, age and marks\n");
        scanf("%s %s %d %f", st[i].name, st[i].branch, &st[i].age, &st[i].marks);
        printf("name : %s\nroll number : %d\nbranch : %s\nage : %d\nmarks : %f\n",st[i].name, st[i].roll_no, st[i].branch, st[i].age, st[i].marks);
        printf("updated successfully\n");
        found = 1;
        break;
    }
}
    if(found == 0) {
        printf("Not found");
    }
}
void deletestudents() {
    int r;
    int found = 0;
    printf("enter roll number\n");
    scanf("%d", &r);
    for(int i = 0; i<count; i++) {
        if(st[i].roll_no == r) {
           for(int j = i; j<count-1; j++) {
            st[j] = st[j+1];
           }
            count--;
            found = 1;
            printf("\nStudent data deleted sucessfully\n");
            break;
        }
    }
    if(found == 0) {
        printf("Student not found\n");
    }
}
void exitstudent() {
    printf("The prgram is ended\n");
    return;
}
