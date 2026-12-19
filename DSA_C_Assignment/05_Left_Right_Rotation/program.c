#include <stdio.h>
int main(void) {
    int n, k, a[1000], left[1000], right[1000];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    scanf("%d", &k);
    k %= n;
    for (int i = 0; i < n; i++) {
        left[i] = a[(i + k) % n];
        right[i] = a[(i - k + n) % n];
    }
    printf("Left rotation: ");
    for (int i = 0; i < n; i++) printf("%d%s", left[i], i == n-1 ? "\n" : " ");
    printf("Right rotation: ");
    for (int i = 0; i < n; i++) printf("%d%s", right[i], i == n-1 ? "\n" : " ");
    return 0;
}
