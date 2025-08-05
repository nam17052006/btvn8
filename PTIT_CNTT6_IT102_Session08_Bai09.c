#include <stdio.h>

int main() {
    int row, column;
    printf("Nhap so dong: ");
    scanf("%d", &row);
    printf("Nhap so cot: ");
    scanf("%d", &column);

    int arr[row][column];

    for (int i = 0; i < row; i++) {
        for (int j = 0; j < column; j++) {
            printf("Nhap arr[%d][%d]: ", i, j);
            scanf("%d", &arr[i][j]);
        }
    }

    printf("Cac phan tu nam tren duong bien cua ma tran:\n");

    for (int j = 0; j < column; j++) {
        printf("%d ", arr[0][j]);
    }

    for (int i = 1; i < row - 1; i++) {
        printf("%d ", arr[i][column - 1]);
    }

    if (row > 1) {
        for (int j = column - 1; j >= 0; j--) {
            printf("%d ", arr[row - 1][j]);
        }
    }

    if (column > 1) {
        for (int i = row - 2; i >= 1; i--) {
            printf("%d ", arr[i][0]);
        }
    }

    printf("\n");
    return 0;
}
