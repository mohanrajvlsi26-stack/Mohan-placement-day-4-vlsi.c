#include <stdio.h>
int main(void) {
    int a[20][20], rows, cols, i, j, sum, max_sum, max_row;
    printf("Enter rows and columns: ");
    scanf("%d%d", &rows, &cols);
    printf("Enter matrix elements:\n");
    for (i = 0; i < rows; i++)
        for (j = 0; j < cols; j++) scanf("%d", &a[i][j]);
    max_sum = 0;
    max_row = 0;
    for (i = 0; i < rows; i++) {
        sum = 0;
        for (j = 0; j < cols; j++) sum += a[i][j];
        printf("Row %d Sum = %d\n", i + 1, sum);
        if (i == 0 || sum > max_sum) {
            max_sum = sum;
            max_row = i;
        }
    }
    printf("Highest Sum = %d\nHighest Sum Row = %d\n", max_sum, max_row + 1);
    return 0;
}
