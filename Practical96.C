Sum of a set of numbers bookmark_border
Given a set of n numbers , write a program to add these numbers and return the resultant sum.

Input Format:

First line of input of each test case will contain a number N = number of elements in the set. Next N lines will contain number n where n>=0.
Output Format:

For each input case, sum and print the all the numbers. 
Sample Input

5
1
2
3
4
5
Sample Output

15

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int i,n,sum=0;
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        int num;
        scanf("%d",&num);
        sum+=num;
    }
    printf("%d\n",sum);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
