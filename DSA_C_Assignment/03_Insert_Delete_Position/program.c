#include <stdio.h>
int main(void) {
    int n, a[100], value, insertPos, deletePos;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);

    scanf("%d %d", &value, &insertPos);
    if (insertPos < 1 || insertPos > n + 1) return 1;
    for (int i = n; i >= insertPos; i--) a[i] = a[i - 1];
    a[insertPos - 1] = value;
    n++;

    scanf("%d", &deletePos);
    if (deletePos < 1 || deletePos > n) return 1;
    for (int i = deletePos - 1; i < n - 1; i++) a[i] = a[i + 1];
    n--;

    for (int i = 0; i < n; i++)
        printf("%d%s", a[i], i == n - 1 ? "\n" : " ");
    return 0;
}
