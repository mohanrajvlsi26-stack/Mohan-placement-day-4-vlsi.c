#include <stdio.h>
int main(void) {
    int a[20][20], b[20][20], sum[20][20], rows, cols, i, j;
    printf("Enter rows and columns: ");
    scanf("%d%d", &rows, &cols);
    printf("Enter first matrix:\n");
    for (i = 0; i < rows; i++)
        for (j = 0; j < cols; j++) scanf("%d", &a[i][j]);
    printf("Enter second matrix:\n");
    for (i = 0; i < rows; i++)
        for (j = 0; j < cols; j++) scanf("%d", &b[i][j]);
    for (i = 0; i < rows; i++)
        for (j = 0; j < cols; j++) sum[i][j] = a[i][j] + b[i][j];
    printf("Result:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) printf("%d ", sum[i][j]);
        printf("\n");
    }
    return 0;
}
