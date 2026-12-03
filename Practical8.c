#include <stdio.h>

int main()
{
    int a, b, c, max;
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum = %d\n", max);

    float ans = (float)a / b;
    int num = (int)3.85;
    char ch = (char)65;
    int val = (int)'Z';
    printf("Type casting: (float)a/b=%.2f, (int)3.85=%d, (char)65=%c, (int)'Z'=%d\n",
           ans, num, ch, val);
    return 0;
}
