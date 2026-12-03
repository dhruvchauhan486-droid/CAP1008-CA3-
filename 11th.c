#include <stdio.h>

int main(void) {
    int n, found = 0;
    printf("Enter array size: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 10000) return 1;

    int a[n];
    printf("Enter %d elements: ", n);
    for (int i = 0; i < n; i++)
        if (scanf("%d", &a[i]) != 1) return 1;

    for (int i = 0; i < n && !found; i++)
        for (int j = i + 1; j < n; j++)
            if (a[i] == a[j]) {
                found = 1;
                break;
            }

    printf(found ? "true: duplicate exists\n" : "false: no duplicate\n");
    return 0;
}
