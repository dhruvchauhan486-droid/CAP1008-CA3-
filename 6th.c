#include <stdio.h>

int main(void) {
    int n;
    printf("Enter array size: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 1000) return 1;

    int a[n], answer[n];
    printf("Enter %d elements: ", n);
    for (int i = 0; i < n; i++)
        if (scanf("%d", &a[i]) != 1) return 1;

    for (int i = 0; i < n; i++) {
        answer[i] = 0;
        for (int j = 0; j < n; j++)
            if (a[j] < a[i]) answer[i]++;
    }

    printf("Counts: ");
    for (int i = 0; i < n; i++) printf("%d ", answer[i]);
    printf("\n");
    return 0;
}
