#include <stdio.h>
int main(void) {
    int a[20][20], rows, cols, i, j;
    printf("Enter rows and columns: ");
    scanf("%d%d", &rows, &cols);
    printf("Enter matrix elements:\n");
    for (i = 0; i < rows; i++)
        for (j = 0; j < cols; j++) scanf("%d", &a[i][j]);
    printf("Transpose:\n");
    for (j = 0; j < cols; j++) {
        for (i = 0; i < rows; i++) printf("%d ", a[i][j]);
        printf("\n");
    }
    return 0;
}
