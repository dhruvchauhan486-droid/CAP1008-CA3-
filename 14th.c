#include <stdio.h>

int main(void) {
    int n;
    printf("Enter n (array contains n numbers from 0 to n, with one missing): ");
    if (scanf("%d", &n) != 1 || n < 0 || n > 100000) return 1;

    long long expected = (long long)n * (n + 1) / 2;
    long long actual = 0;
    printf("Enter %d numbers: ", n);
    for (int i = 0; i < n; i++) {
        int x;
        if (scanf("%d", &x) != 1) return 1;
        actual += x;
    }

    printf("Missing number = %lld\n", expected - actual);
    return 0;
}
