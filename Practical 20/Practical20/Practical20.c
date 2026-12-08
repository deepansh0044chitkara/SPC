#include <stdio.h>

long factorial(int n)
{
    long f = 1;
    int i;
    for (i = 1; i <= n; i++) f = f * i;
    return f;
}

int checkPrime(int n)
{
    int i;
    if (n <= 1) return 0;
    for (i = 2; i <= n / 2; i++) {
        if (n % i == 0) return 0;
    }
    return 1;
}

void swap(int *x, int *y)
{
    int temp = *x;
    *x = *y;
    *y = temp;
}

int main()
{
    int n = 5, p = 17, a = 12, b = 25;
    printf("Factorial of %d = %ld\n", n, factorial(n));
    if (checkPrime(p))
        printf("%d is Prime\n", p);
    else
        printf("%d is Not Prime\n", p);

    printf("Before swap: a=%d, b=%d\n", a, b);
    swap(&a, &b);
    printf("After swap: a=%d, b=%d\n", a, b);
    return 0;
}
