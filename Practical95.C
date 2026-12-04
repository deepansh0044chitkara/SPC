Compare reverse and original number
Given an integer n, the task is to print 'Equal' if the integer is palidrome integer, else print 'Not Equal'

An integer is a palindrome when it reads the same backward as forward. For example, 121 is palindrome while 123 is not.

Input Format:

First line of input will contain a number N = number of test cases.
Next N lines will contain number n as test case where 0<=n<=9999.
Output Format:

For each input case, compare reverse and original number and print “Equal” if they are equal and “ Not Equal” otherwise.
Sample Input

6
1234
456
12
1
0045
0
Sample Output

Not Equal
Not Equal
Not Equal
Equal
Not Equal
Equal

#include <stdio.h>
int main() {
    int N;
    // Read the number of test cases
    if (scanf("%d", &N) != 1) return 0;
    while (N--) {
        int n;
        scanf("%d", &n);
        int original = n; // Keep a copy of the original number
        int rev = 0;
        // Reverse the number
        while (n > 0) {
            int digit = n % 10;
            rev = rev * 10 + digit;
            n /= 10;
        }
        // Compare the original number with its reverse
        if (original == rev) {
            printf("Equal\n");
        } else {
            printf("Not Equal\n");
        }
    }
    return 0;
}
