#include <stdio.h>
int main(void) {
    int n, a[1000], unique[1000], count = 0;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);

    for (int i = 0; i < n; i++) {
        int found = 0;
        for (int j = 0; j < count; j++)
            if (a[i] == unique[j]) { found = 1; break; }
        if (!found) unique[count++] = a[i];
    }

    for (int i = 0; i < count; i++)
        printf("%d%s", unique[i], i == count - 1 ? "\n" : " ");
    return 0;
}
