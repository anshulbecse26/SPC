/* Practical 196: Pass a pointer to a structure to a function that updates an employee's salary. */
#include <stdio.h>
typedef struct {
    char name[60];
    double salary;
}
Employee;
void raise_salary(Employee*e,double amount) {
    e->salary+=amount;
}
int main(void) {
    Employee e;
    scanf("%59s%lf",e.name,&e.salary);
    raise_salary(&e,1000);
    printf("%s new salary Rs. %.2f\n",e.name,e.salary);
    return 0;
}
