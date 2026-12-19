#include <stdio.h>
int main(void) {
    int n, a[1000];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);

    int found = 0;
    for (int i = 0; i < n; i++) {
        int count = 0;
        for (int j = 0; j < n; j++)
            if (a[i] == a[j]) count++;
        if (count == 1) {
            printf("%d ", a[i]);
            found = 1;
        }
    }
    if (!found) printf("No unique elements");
    printf("\n");
    return 0;
}
