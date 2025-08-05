#include <stdio.h>

int main(void) {
    int a;
    printf("Nhap so phan tu cua mang:");
    scanf("%d", &a);
    int arr[a];
    for (int i = 0; i < a; i++) {
        printf("Nhap phan tu thu %d cua mang:",i);
        scanf("%d", &arr[i]);
    }
    for (int i = 0; i < a; i++) {
        printf("Phan tu thu %d:%d\n",a,arr[i]);
    }
    return 0;
}