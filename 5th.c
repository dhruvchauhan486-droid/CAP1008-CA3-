#include <stdio.h>

int main(void) {
    int m, n;
    printf("Enter number of customers and banks: ");
    if (scanf("%d %d", &m, &n) != 2 || m < 1 || n < 1 || m > 1000 || n > 1000)
        return 1;

    long long richest = 0;
    printf("Enter the balances row by row:\n");
    for (int i = 0; i < m; i++) {
        long long total = 0;
        for (int j = 0; j < n; j++) {
            int balance;
            if (scanf("%d", &balance) != 1) return 1;
            total += balance;
        }
        if (total > richest) richest = total;
    }

    printf("Richest customer wealth = %lld\n", richest);
    return 0;
}
