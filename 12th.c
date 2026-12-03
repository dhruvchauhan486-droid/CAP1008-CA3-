#include <stdio.h>

int main(void) {
    int n;
    printf("Enter array size: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 100000) return 1;

    int a[n];
    printf("Enter %d elements: ", n);
    for (int i = 0; i < n; i++)
        if (scanf("%d", &a[i]) != 1) return 1;

    int write = 0;
    for (int read = 0; read < n; read++)
        if (a[read] != 0) a[write++] = a[read];

    while (write < n) a[write++] = 0;

    printf("After moving zeroes: ");
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");
    return 0;
}
