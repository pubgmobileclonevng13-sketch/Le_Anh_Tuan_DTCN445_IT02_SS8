#include <stdio.h>

int main() {
    int n, i;
    int a[100];

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        do {
            printf("Nhap phan tu thu %d (la so le): ", i + 1);
            scanf("%d", &a[i]);
            if (a[i] % 2 == 0)
                printf("Phan tu phai la so le. Vui long nhap lai!\n");
        } while (a[i] % 2 == 0);
    }

    printf("Cac phan tu so le trong mang la: ");
    for (i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }

    return 0;
}

