#include <stdio.h>

int main(void) {
    int n;
    printf("Enter array size: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 50000) return 1;

    int a[n], result[2 * n];
    printf("Enter %d elements: ", n);
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &a[i]) != 1) return 1;
        result[i] = a[i];
        result[i + n] = a[i];
    }

    printf("Concatenated array: ");
    for (int i = 0; i < 2 * n; i++) printf("%d ", result[i]);
    printf("\n");
    return 0;
}
