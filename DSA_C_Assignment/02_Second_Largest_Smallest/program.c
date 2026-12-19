#include <stdio.h>
#include <limits.h>
int main(void) {
    int n, x, min1 = INT_MAX, min2 = INT_MAX;
    int max1 = INT_MIN, max2 = INT_MIN;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &x);
        if (x < min1) { min2 = min1; min1 = x; }
        else if (x > min1 && x < min2) min2 = x;
        if (x > max1) { max2 = max1; max1 = x; }
        else if (x < max1 && x > max2) max2 = x;
    }
    if (min2 == INT_MAX || max2 == INT_MIN)
        printf("At least two distinct values are required.\n");
    else
        printf("Second smallest = %d\nSecond largest = %d\n", min2, max2);
    return 0;
}
