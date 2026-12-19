#include <stdio.h>
int main(void) {
    int n, a[10000], target;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    scanf("%d", &target);

    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if ((long long)a[i] + a[j] == target) {
                printf("[%d, %d]\n", i, j);
                return 0;
            }
        }
    }
    printf("No solution\n");
    return 0;
}
