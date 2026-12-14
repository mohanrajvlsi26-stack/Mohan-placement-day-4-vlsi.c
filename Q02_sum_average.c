#include <stdio.h>
int main(void) {
    int a[100], n, i, sum = 0;
    float average;
    printf("Enter N: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
        sum += a[i];
    }
    average = (float)sum / n;
    printf("Sum = %d\nAverage = %.2f\n", sum, average);
    return 0;
}
