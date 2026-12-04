Swap two variables without using a third variable
Write a program to swap the value of two variables without using a third variable.

Input Format:

Each test case will have 2 elements in two different lines between 0 - 9999.
Output Format:

For each input case, swap the input values of the variables.
Sample Input

10
20
Sample Output

20
10

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int a,b,temp;
    scanf("%d %d",&a,&b);
    temp=a;
    a=b;
    b=temp;
    printf("%d\n%d\n",a,b);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
