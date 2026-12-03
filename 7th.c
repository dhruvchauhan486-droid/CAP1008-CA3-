#include <stdio.h>
#include <stdlib.h>

int digitCount(int value) {
    int count = 0;
    long long x = llabs((long long)value);
    if (x == 0) return 1;
    while (x > 0) {
        count++;
        x /= 10;
    }
    return count;
}

int main(void) {
    int n, answer = 0;
    printf("Enter array size: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 10000) return 1;

    printf("Enter %d integers: ", n);
    for (int i = 0; i < n; i++) {
        int x;
        if (scanf("%d", &x) != 1) return 1;
        if (digitCount(x) % 2 == 0) answer++;
    }

    printf("Numbers with an even number of digits = %d\n", answer);
    return 0;
}
