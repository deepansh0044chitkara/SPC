#include <stdio.h>

int main()
{
    int n, temp, count = 0, rev = 0, rem;
    printf("Enter number: ");
    scanf("%d", &n);

    temp = n;
    if (temp == 0) count = 1;
    while (temp != 0) {
        rem = temp % 10;
        rev = rev * 10 + rem;
        temp = temp / 10;
        count++;
    }
    printf("Total digits = %d\n", count);
    printf("Reverse = %d\n", rev);
    return 0;
}
