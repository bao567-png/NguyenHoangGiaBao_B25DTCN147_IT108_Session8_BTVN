#include <stdio.h>
#include <math.h>
int main() {
    int n, a[100];
    printf("Nhap so phan tu: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }
    printf("Cac so nguyen to trong mang: ");
    for (int i = 0; i < n; i++) {
        if (a[i] < 2);
        int nt = 1;
        for (int j = 2; j <= sqrt(a[i]); j++)
            if (a[i] % j == 0) nt = 0;
        if (nt) printf("%d ", a[i]);
    }
    return 0;
}

