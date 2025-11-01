#include <stdio.h>
int main(){
    int n, a[100];
    printf("Nhap so phan tu: ");
    scanf("%d",&n);
    for (int i = 0; i < n; i++) {
        do {
            printf("a[%d] = ", i);
            scanf("%d", &a[i]);
        } while (a[i] % 2 == 0);
    }
    printf("Mang le: [");
    for (int i = 0; i < n; i++) {
        printf("%d", a[i]);
        if (i < n - 1) printf(",");
    }
    printf("]");
    return 0;
}

