#include <stdio.h>
int main(void) {
    int a[100], n, i, position;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
    printf("Position to delete: ");
    scanf("%d", &position);
    if (position < 1 || position > n) {
        printf("Invalid position\n");
        return 0;
    }
    for (i = position - 1; i < n - 1; i++) a[i] = a[i + 1];
    n--;
    printf("Updated array:\n");
    for (i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");
    return 0;
}
