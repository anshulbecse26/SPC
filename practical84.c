/* Practical 84: Read a student's full name including spaces, roll number, and course name, then print a formatted profile. */
#include <stdio.h>
int main(void) {
    char name[100],course[80];
    int roll;
    printf("Full name: ");
    if(!fgets(name,sizeof name,stdin))return 1;
    printf("Roll number: ");
    if(scanf("%d",&roll)!=1)return 1;
    int c;
    while((c=getchar())!='\n'&&c!=EOF) {
    }
    printf("Course: ");
    if(!fgets(course,sizeof course,stdin))return 1;
    printf("\n%-18s %sName: %sRoll: %d\nCourse: %s","STUDENT PROFILE","------------------\n",name,roll,course);
    return 0;
}
