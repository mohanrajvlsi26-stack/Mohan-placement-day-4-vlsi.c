#include <stdio.h>
int main(void) {
    int a[100], n, i, largest, second;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
    largest = second = 0;
    for (i = 0; i < n; i++) {
        if (a[i] > largest || (i == 0)) {
            second = largest;
            largest = a[i];
        } else if (a[i] < largest && (second == 0 || a[i] > second)) {
            second = a[i];
        }
    }
    /* Recalculate using flags so negative values are handled correctly. */
    {
        int has_largest = 0, has_second = 0;
        for (i = 0; i < n; i++) {
            if (!has_largest || a[i] > largest) {
                if (has_largest) { second = largest; has_second = 1; }
                largest = a[i]; has_largest = 1;
            } else if (a[i] < largest && (!has_second || a[i] > second)) {
                second = a[i]; has_second = 1;
            }
        }
        printf("Largest = %d\nSecond Largest = %d\n", largest, second);
    }
    return 0;
}
