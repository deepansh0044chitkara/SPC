#include <stdio.h>
#include <string.h>

void my_strrev(char s[])
{
    int i, n = strlen(s);
    char t;
    for (i = 0; i < n / 2; i++) {
        t = s[i];
        s[i] = s[n - 1 - i];
        s[n - 1 - i] = t;
    }
}

int main()
{
    char s1[100], s2[50], copy[100];
    int ch;

    do {
        printf("\n1.strlen  2.strcpy  3.strcat  4.strcmp  5.strrev  6.Exit\nChoice: ");
        scanf("%d", &ch);

        switch (ch) {
            case 1:
                printf("Enter string: ");
                scanf("%99s", s1);
                printf("Length = %d\n", (int)strlen(s1));
                break;
            case 2:
                printf("Enter string: ");
                scanf("%99s", s1);
                strcpy(copy, s1);
                printf("Copied string = %s\n", copy);
                break;
            case 3:
                printf("Enter two strings: ");
                scanf("%99s %49s", s1, s2);
                strcat(s1, s2);
                printf("Concatenated = %s\n", s1);
                break;
            case 4:
                printf("Enter two strings: ");
                scanf("%99s %49s", s1, s2);
                if (strcmp(s1, s2) == 0) printf("Strings are equal\n");
                else printf("Strings are not equal\n");
                break;
            case 5:
                printf("Enter string: ");
                scanf("%99s", s1);
                my_strrev(s1);
                printf("Reversed = %s\n", s1);
                break;
            case 6:
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid choice\n");
        }
    } while (ch != 6);

    return 0;
}
