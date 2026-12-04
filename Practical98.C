Generate Prime numbers bookmark_border
Write a program to generate and print all the primes in the first n positive integers. 

Input

Each test case will contains a single integer n where n >=2.
Output

For each input case, generate and print all the primes in the first n positive integers.
Sample Input

10
Sample Output

2
3
5
7

#include <stdio.h>
int main() {
    int n;
    scanf("%d", &n); // Read n
    // Loop through numbers from 2 up to n
    for (int i = 2; i <= n; i++) {
        int isPrime = 1; // Assume i is prime
        // Check if i is divisible by any number from 2 up to i - 1
        for (int j = 2; j < i; j++) {
            if (i % j == 0) {
                isPrime = 0; // Not a prime number
                break;
            }
        }
        // If it's prime, print it
        if (isPrime) {
            printf("%d\n", i);
        }
    }
    return 0;
}
