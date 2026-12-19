#include <stdio.h>
int main(void) {
    int n, k, a[100000];
    long long sum = 0, maxSum;
    scanf("%d %d", &n, &k);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    if (k < 1 || n < k) { printf("-1\n"); return 0; }
    for (int i = 0; i < k; i++) sum += a[i];
    maxSum = sum;
    for (int i = k; i < n; i++) {
        sum += a[i] - a[i-k];
        if (sum > maxSum) maxSum = sum;
    }
    printf("%lld\n", maxSum);
    return 0;
}
