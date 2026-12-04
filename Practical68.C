Reverse an Array In Place bookmark_border
Write a C program that reads N integers into an array, reverses the array in place (without using a second array), and prints the reversed array.

Input Format

First line: an integer N.
Second line: N space-separated integers.
Output Format

A single line with the N elements of the reversed array, separated by single spaces.
Constraints

1 ≤ N ≤ 100
-10^4 ≤ element ≤ 10^4
Sample Input

5
1 2 3 4 5
Sample Output

5 4 3 2 1

#include <stdio.h>
void swap(int *x, int *y)
{    int temp = *x;
    *x = *y;
    *y = temp;
}
int main()
{
    int n, i;
    int a[100];
    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
      scanf("%d", &a[i]);
    }
    int start = 0, end = n - 1;
    while (start < end)
    {
        swap(&a[start],&a[end]);
        start++;
        end--;
    }
    for (i = 0; i < n; i++)
    {
        printf("%d", a[i]);
        if (i < n - 1)
            printf(" ");
    }
    return 0;
}
