#include <stdio.h>

struct Employee {
    int id;
    char name[40];   // array within structure
    float salary[3]; // array within structure (3 months)
};

int main()
{
    struct Employee emp[5]; // array of structure
    int i, j;
    float tot;

    for (i = 0; i < 5; i++) {
        printf("Enter ID, Name and 3 months salary for employee %d: ", i + 1);
        scanf("%d %39s", &emp[i].id, emp[i].name);
        for (j = 0; j < 3; j++) {
            scanf("%f", &emp[i].salary[j]);
        }
    }

    printf("\nEmployee Records:\n");
    for (i = 0; i < 5; i++) {
        tot = emp[i].salary[0] + emp[i].salary[1] + emp[i].salary[2];
        printf("ID: %d | Name: %s | 3-Month Salary Total: %.2f\n", emp[i].id, emp[i].name, tot);
    }
    return 0;
}
