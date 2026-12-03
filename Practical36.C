Sum of Each Row bookmark_border
Problem Statement

Read a matrix with r rows and c columns. Print the sum of the elements of each row.

Input Format: Line 1: r and c. Next r lines: c integers each.

Output Format: r lines, each as Row <number>: <sum>, with rows numbered from 1.

Constraints: 1 ≤ r, c ≤ 10; -1000 ≤ a[i][j] ≤ 1000

Sample Input

2 3
1 2 3
4 5 6
Sample Output

Row 1: 6
Row 2: 15

#include <stdio.h>

int main(void) {
    int r, c;
    int matrix[10][10];

    scanf("%d %d", &r, &c);

    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }

    for (int i = 0; i < r; i++) {
        int sum = 0;

        for (int j = 0; j < c; j++) {
            sum += matrix[i][j];
        }

        printf("Row %d: %d\n", i + 1, sum);
    }

    return 0;
}
