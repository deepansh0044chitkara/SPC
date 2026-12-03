#include <stdio.h>

struct Student {
    int roll;
    char name[40];
    float marks;
};

int main()
{
    struct Student s[20];
    int n, i;
    printf("Enter number of students: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Enter roll, name and marks of student %d: ", i + 1);
        scanf("%d %39s %f", &s[i].roll, s[i].name, &s[i].marks);
    }

    printf("\nStudent Details:\n");
    for (i = 0; i < n; i++) {
        printf("Roll: %d, Name: %s, Marks: %.2f\n", s[i].roll, s[i].name, s[i].marks);
    }
    return 0;
}
