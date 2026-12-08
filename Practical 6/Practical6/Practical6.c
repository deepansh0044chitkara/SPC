#include <stdio.h>

int main()
{
    short int s = 10;
    int a = 15, b = 4;
    long int l = 100000;
    unsigned int u = 25;
    float f = 5.5;
    double d = 12.34;
    long double ld = 45.678;
    char c = 'A';

    printf("char = %d bytes\n", (int)sizeof(c));
    printf("short = %d, int = %d, long = %d, unsigned = %d\n",
           (int)sizeof(s), (int)sizeof(a), (int)sizeof(l), (int)sizeof(u));
    printf("float = %d, double = %d, long double = %d\n",
           (int)sizeof(f), (int)sizeof(d), (int)sizeof(ld));

    printf("a+b=%d, a-b=%d, a*b=%d, a/b=%d, a%%b=%d\n", a+b, a-b, a*b, a/b, a%b);
    return 0;
}
