#include <stdio.h>

int main() {
    int a[5] = {4, 7, 9, 10, 3};
    int i;

    for (i = 0; i < 5; i++) {
        if (a[i] % 2 == 0)
            a[i] += 3;
        else
            a[i] += 2;
    }

    printf("Mang sau khi thay doi la: ");
    for (i = 0; i < 5; i++) {
        printf("%d ", a[i]);
    }

    return 0;
}

