/* Practical 91: Input marks for three named subjects and print each subject with its mark in a formatted table. */
#include <stdio.h>
int main(void) {
    const char *s[3]= {
        "Mathematics","Science","English"
    };
    float m[3];
    for(int i=0; i<3; i++) {
        printf("Marks in %s: ",s[i]);
        if(scanf("%f",&m[i])!=1)return 1;
    }
    puts("\nSubject              Marks");
    for(int i=0; i<3; i++)printf("%-20s %6.2f\n",s[i],m[i]);
    return 0;
}
