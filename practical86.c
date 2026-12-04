/* Practical 86: Read an employee ID, name, and monthly salary, then print a neatly aligned payslip header. */
#include <stdio.h>
int main(void) {
    int id;
    char name[80];
    double salary;
    printf("Employee ID: ");
    scanf("%d",&id);
    printf("Employee name: ");
    scanf(" %79[^\n]",name);
    printf("Monthly salary: ");
    scanf("%lf",&salary);
    printf("\nPAYSLIP\nID: %d\nEmployee: %s\nMonthly salary: Rs. %.2f\n",id,name,salary);
    return 0;
}
