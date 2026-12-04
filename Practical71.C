#include <stdio.h>

int main()
{
    int a, b, c;

    scanf("%d %d %d", &a, &b, &c);

    if (a + b <= c || a + c <= b || b + c <= a)
    {
        printf("Invalid Triangle");
    }
    else
    {
        if (a == b && b == c)
        {
            printf("Equilateral");
        }
        else if (a == b || b == c || a == c)
        {
            printf("Isosceles");
        }
        else
        {
            if (a > b && a > c)
            {
                if (a * a == b * b + c * c)
                    printf("Scalene Right Angled");
                else
                    printf("Scalene");
            }
            else if (b > a && b > c)
            {
                if (b * b == a * a + c * c)
                    printf("Scalene Right Angled");
                else
                    printf("Scalene");
            }
            else
            {
                if (c * c == a * a + b * b)
                    printf("Scalene Right Angled");
                else
                    printf("Scalene");
            }
        }
    }

    return 0;
}
