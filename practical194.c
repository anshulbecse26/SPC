/* Practical 194: Use a nested structure to store a student's address along with their name and roll number. */
#include <stdio.h>
typedef struct {
    char city[50],state[50];
    int pin;
}
Address;
typedef struct {
    char name[60];
    int roll;
    Address address;
}
Student;
int main(void) {
    Student s;
    printf("Name: ");
    scanf(" %59[^\n]",s.name);
    printf("Roll: ");
    scanf("%d",&s.roll);
    printf("City: ");
    scanf(" %49[^\n]",s.address.city);
    printf("State: ");
    scanf(" %49[^\n]",s.address.state);
    printf("PIN: ");
    scanf("%d",&s.address.pin);
    printf("%s (%d), %s, %s %d\n",s.name,s.roll,s.address.city,s.address.state,s.address.pin);
    return 0;
}
