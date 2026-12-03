#include <stdio.h>

int main()
{
    int arr[100], visited[100] = {0}, n, i, j, count;
    printf("Enter size of array: ");
    scanf("%d", &n);

    printf("Enter elements: ");
    for (i = 0; i < n; i++) scanf("%d", &arr[i]);

    printf("Duplicate elements: ");
    for (i = 0; i < n; i++) {
        if (visited[i] == 1) continue;
        count = 1;
        for (j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                count++;
                visited[j] = 1;
            }
        }
        if (count > 1) printf("%d ", arr[i]);
    }
    printf("\n");
    return 0;
}
