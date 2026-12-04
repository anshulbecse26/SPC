/* Practical 195: Pass a structure to a function by value and print the received record. */
#include <stdio.h>
typedef struct {
    char name[60];
    int roll;
}
Student;
void show(Student s) {
    printf("Student %s, roll %d\n",s.name,s.roll);
}
int main(void) {
    Student s;
    scanf("%59s%d",s.name,&s.roll);
    show(s);
    return 0;
}
