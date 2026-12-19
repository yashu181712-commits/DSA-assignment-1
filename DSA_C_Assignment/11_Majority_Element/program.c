#include <stdio.h>
int main(void) {
    int n, a[100000], candidate = 0, votes = 0;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
        if (votes == 0) candidate = a[i], votes = 1;
        else if (a[i] == candidate) votes++;
        else votes--;
    }
    int count = 0;
    for (int i = 0; i < n; i++)
        if (a[i] == candidate) count++;
    printf("%d\n", count > n / 2 ? candidate : -1);
    return 0;
}
