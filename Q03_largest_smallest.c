#include <stdio.h>
int main(void) {
    int a[100], n, i, largest, smallest;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
    largest = smallest = a[0];
    for (i = 1; i < n; i++) {
        if (a[i] > largest) largest = a[i];
        if (a[i] < smallest) smallest = a[i];
    }
    printf("Largest = %d\nSmallest = %d\n", largest, smallest);
    return 0;
}
