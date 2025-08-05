#include <stdio.h>

int main() {
    int arr[5];
    printf("Nhap 5 so nguyen:\n");
    for (int i = 0; i < 5; i++) {
        printf("Phan tu thu:  ", i);
        scanf("%d", &arr[i]);
    }
    printf("Cac phan tu cua mang vua nhap la:\n");
    for (int i = 0; i < 5; i++) {
        printf("Phan tu thu %d : %d\n", i, arr[i]);
    }

    return 0;
}
