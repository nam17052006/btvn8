#include <stdio.h>

int main() {
    int a;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &a);
    int arr[a];
    for (int i = 0; i < a; i++) {
        int x;
        printf("Nhap arr[%d] (so le): ", i);
        scanf("%d", &x);

        while (x % 2 == 0) {
            printf("Chi duoc nhap so le. Vui long nhap lai!\n");
            printf("Nhap phan tu thu nhat: ", i);
            scanf("%d", &x);
        }

        arr[i] = x;
    }
    printf("Mang vua nhap la:\n");
    for (int i = 0; i < a; i++) {
        printf("%d ", arr[i]);
    }
    return 0;
}
