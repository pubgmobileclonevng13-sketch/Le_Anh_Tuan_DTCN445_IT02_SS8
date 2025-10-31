#include <stdio.h>

int main() {
    int a[5] = {12, 7, 25, 3, 18};
    int i, max, min;

    max = min = a[0];

    for (i = 1; i < 5; i++) {
        if (a[i] > max)
            max = a[i];
        if (a[i] < min)
            min = a[i];
    }

    printf("Phan tu lon nhat la: %d\n", max);
    printf("Phan tu nho nhat la: %d\n", min);

    return 0;
}


