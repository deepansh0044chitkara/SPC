#include <stdio.h>

int main()
{
    int marks[50], n, i, j, total = 0, high, low;
    int a[2][2], b[2][2], sum[2][2];

    printf("Enter number of students: ");
    scanf("%d", &n);
    printf("Enter marks: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &marks[i]);
        total += marks[i];
    }
    high = low = marks[0];
    for (i = 1; i < n; i++) {
        if (marks[i] > high) high = marks[i];
        if (marks[i] < low) low = marks[i];
    }
    printf("Total=%d, Avg=%.2f, Highest=%d, Lowest=%d\n", total, (float)total / n, high, low);

    printf("Enter elements of two 2x2 matrices:\n");
    for (i = 0; i < 2; i++)
        for (j = 0; j < 2; j++) scanf("%d", &a[i][j]);
    for (i = 0; i < 2; i++)
        for (j = 0; j < 2; j++) scanf("%d", &b[i][j]);

    printf("Matrix Addition:\n");
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            sum[i][j] = a[i][j] + b[i][j];
            printf("%d ", sum[i][j]);
        }
        printf("\n");
    }
    return 0;
}
