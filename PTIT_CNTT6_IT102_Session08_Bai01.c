#include <stdio.h>

int main() {
    int arr[] = {1,2,3,4,5};
    int size = sizeof(arr) / sizeof(int);
    printf("Do dai cua mang la: %d\n", size);
    printf("Cac phan tu cua mang la:\n");
    for (int i = 0; i < size; i++) {
        printf("Phan tu cua thu %d: = %d\n", i, arr[i]);
    }
    printf("Do dai cua mang la:%d\n",size);
    return 0;
}
