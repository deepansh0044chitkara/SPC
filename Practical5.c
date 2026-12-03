#include <stdio.h>

int g = 50; // global variable

int main()
{
    int studentAge = 18;
    float total_marks = 86.5;
    char grade = 'A';
    const int YEAR = 2026;

    printf("Age: %d, Marks: %.1f, Grade: %c, Year: %d\n", studentAge, total_marks, grade, YEAR);
    printf("Global variable g = %d\n", g);

    {
        int temp = 25; // block scope
        printf("Inside block temp = %d\n", temp);
    }
    return 0;
}
