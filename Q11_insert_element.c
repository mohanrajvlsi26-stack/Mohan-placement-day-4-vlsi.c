#include <stdio.h>
int main(void) {
    int a[101], n, i, value, position;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
    printf("Element to insert: ");
    scanf("%d", &value);
    printf("Position: ");
    scanf("%d", &position);
    if (position < 1 || position > n + 1) {
        printf("Invalid position\n");
        return 0;
    }
    for (i = n; i >= position; i--) a[i] = a[i - 1];
    a[position - 1] = value;
    n++;
    printf("Updated array:\n");
    for (i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");
    return 0;
}
