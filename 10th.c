#include <stdio.h>

int main(void) {
    int n;
    printf("Enter number of days: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 100000) return 1;

    int price, minPrice, maxProfit = 0;
    printf("Enter stock prices: ");
    if (scanf("%d", &minPrice) != 1) return 1;

    for (int i = 1; i < n; i++) {
        if (scanf("%d", &price) != 1) return 1;
        int profit = price - minPrice;
        if (profit > maxProfit) maxProfit = profit;
        if (price < minPrice) minPrice = price;
    }

    printf("Maximum profit = %d\n", maxProfit);
    return 0;
}
