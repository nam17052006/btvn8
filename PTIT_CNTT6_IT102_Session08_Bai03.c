#include <stdio.h>

int main(void) {
    int arr[5]={1,2,3,4,5};
    int flag=0;
    for (int i = 0; i < 5; i++) {
        if (arr[i] % 2 == 0) {
           printf("Cac phan tu chan trong mang la :%d\n",arr[i]);
            flag=1;
            }
    }
    if (flag == 0) {
        printf("khong co so chan");
    }

    return 0;
}