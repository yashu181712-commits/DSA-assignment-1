#include <stdio.h>
int main(void) {
    int n, a[100][100];
    long long sum = 0;
    scanf("%d", &n);
    if (n < 1 || n > 100) return 1;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++) scanf("%d", &a[i][j]);
    for (int i = 0; i < n; i++) sum += a[i][n - 1 - i];
    printf("%lld\n", sum);
    return 0;
}
