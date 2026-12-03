#include <stdio.h>

int main(void) {
    int n;
    printf("Enter array size: ");
    if (scanf("%d", &n) != 1 || n < 2 || n > 100000) return 1;

    int a[n];
    long long result[n];
    printf("Enter %d integers: ", n);
    for (int i = 0; i < n; i++)
        if (scanf("%d", &a[i]) != 1) return 1;

    long long prefix = 1;
    for (int i = 0; i < n; i++) {
        result[i] = prefix;
        prefix *= a[i];
    }

    long long suffix = 1;
    for (int i = n - 1; i >= 0; i--) {
        result[i] *= suffix;
        suffix *= a[i];
    }

    printf("Product except self: ");
    for (int i = 0; i < n; i++) printf("%lld ", result[i]);
    printf("\n");
    return 0;
}
