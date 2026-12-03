#include <stdio.h>

int ext = 100;

void demo()
{
    static int s = 0; // retains value across calls
    auto int a = 0;   // re-initialized every call
    s++;
    a++;
    printf("static = %d, auto = %d\n", s, a);
}

int main()
{
    extern int ext;
    register int i;
    printf("extern variable = %d\n", ext);
    for (i = 1; i <= 3; i++) {
        demo();
    }
    return 0;
}
