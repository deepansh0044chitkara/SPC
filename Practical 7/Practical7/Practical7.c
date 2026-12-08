#include <stdio.h>

int main()
{
    int a = 10, b = 3;

    printf("Arithmetic: sum=%d, sub=%d, mul=%d, div=%d, mod=%d\n", a+b, a-b, a*b, a/b, a%b);
    printf("Relational: a>b is %d, a==b is %d\n", a > b, a == b);
    printf("Logical: (a>0 && b>0) is %d, !(a==b) is %d\n", (a > 0 && b > 0), !(a == b));

    a += 2;
    printf("Assignment a+=2 -> %d\n", a);
    printf("Increment ++a -> %d, Decrement --b -> %d\n", ++a, --b);
    printf("Bitwise: a&b=%d, a|b=%d, a^b=%d, a<<1=%d, a>>1=%d\n", a&b, a|b, a^b, a<<1, a>>1);
    return 0;
}
