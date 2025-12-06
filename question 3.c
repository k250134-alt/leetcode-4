#include <stdio.h>

struct Student {
    int age;
    char first_name[20];
    char last_name[20];
    int standard;
};

int main() {
    struct Student s;
    printf("Enter your age : ");
    scanf("%d", &s.age);
    printf("\nEnter your first name : ");
    scanf("%s", s.first_name);
    printf("\nEnter your last name : ");
    scanf("%s", s.last_name);
    printf("\nEnter your standard : ");
    scanf("%d", &s.standard);
    printf("\n------------PRINTING DETAILS-------------\n");
    printf("\n");
    printf("AGE : %d  FIRST NAME : %s  LAST NAME : %s  STANDARD : %d", s.age, s.first_name, s.last_name, s.standard);

    return 0;
}

