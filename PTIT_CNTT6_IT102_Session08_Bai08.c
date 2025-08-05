#include <stdio.h>

int main() {
    int row, column;
    printf("Nhap so dong (row): ");
    scanf("%d", &row);
    printf("Nhap so cot (column): ");
    scanf("%d", &column);

    int arr[row][column];

    for (int i = 0; i < row; i++) {
        for (int j = 0; j < column; j++) {
            printf("Nhap arr[%d][%d]: ", i, j);
            scanf("%d", &arr[i][j]);
        }
    }

    printf("Ma tran vua nhap:\n");
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < column; j++) {
            printf("%d\t", arr[i][j]);
        }
        printf("\n");
    }

    return 0;
}
