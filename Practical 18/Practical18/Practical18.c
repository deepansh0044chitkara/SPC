#include <stdio.h>

int main()
{
    int a = 0, b = 1, c, n, sum = 0, i;

    printf("First 10 Fibonacci: ");
    for (i = 1; i <= 10; i++) {
        printf("%d ", a);
        c = a + b;
        a = b;
        b = c;
    }

    printf("\nEnter N for even sum: ");
    scanf("%d", &n);
    for (i = 1; i <= n; i++) {
        if (i % 2 != 0) continue; // skip odd numbers
        sum = sum + i;
    }
    printf("Sum of even numbers till %d = %d\n", n, sum);

    printf("Break and goto demo: ");
    for (i = 1; i <= 10; i++) {
        if (i == 4) break;
        printf("%d ", i);
    }
    for (i = 1; i <= 5; i++) {
        if (i == 3) goto end;
    }
end:
    printf("(jumped using goto)\n");
    return 0;
}
