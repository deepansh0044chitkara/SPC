#include <stdio.h>

int main()
{
    int n, temp, rem, digits = 0, sum = 0, i, p;
    printf("Enter a number: ");
    scanf("%d", &n);

    for (temp = n; temp != 0; temp = temp / 10) {
        digits++;
    }
    if (n == 0) digits = 1;

    for (temp = n; temp != 0; temp = temp / 10) {
        rem = temp % 10;
        p = 1;
        for (i = 0; i < digits; i++) {
            p = p * rem;
        }
        sum = sum + p;
    }

    if (sum == n)
        printf("%d is an Armstrong number\n", n);
    else
        printf("%d is not an Armstrong number\n", n);
    return 0;
}
