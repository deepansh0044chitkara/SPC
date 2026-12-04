Reverse Each Word of a Sentence
Write a C program that reads a sentence into a character array and reverses each word in place, keeping the words in their original order. Words are separated by single spaces.

Input Format

A single line containing a sentence. Words are separated by exactly one space, with no leading or trailing spaces.
Output Format

The sentence with every word reversed.
Constraints

1 ≤ length of sentence ≤ 200
Sample Input

Hello World
Sample Output

olleH dlroW

#include <stdio.h>
#include <string.h>
int main(void) {
    char sentence[201];
    if (fgets(sentence, sizeof(sentence), stdin) == NULL) {
        return 1;
    }
    size_t length = strcspn(sentence, "\n");
    sentence[length] = '\0';
    size_t start = 0;
    for (size_t i = 0; i <= length; i++) {
        if (sentence[i] == ' ' || sentence[i] == '\0') {
            size_t left = start;
            size_t right = i - 1;
            while (left < right) {
                char temp = sentence[left];
                sentence[left] = sentence[right];
                sentence[right] = temp;
                left++;
                right--;
            }
            start = i + 1;
        }
    }
    printf("%s\n", sentence);
    return 0;
}
