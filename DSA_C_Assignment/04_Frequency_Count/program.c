#include <stdio.h>
int main(void) {
    int n, a[1000], visited[1000] = {0};
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);

    for (int i = 0; i < n; i++) {
        if (visited[i]) continue;
        int count = 1;
        for (int j = i + 1; j < n; j++) {
            if (a[i] == a[j]) { count++; visited[j] = 1; }
        }
        printf("%d occurs %d time(s)\n", a[i], count);
    }
    return 0;
}
