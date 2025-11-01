#include <stdio.h>
int main(){
    int m, n, a[100][100];
    printf("Nhap hang va cot: ");
    scanf("%d%d", &m, &n);
    for (int i = 0; i < m; i++)
        for (int j = 0; j < n; j++)
            scanf("%d", &a[i][j]);
    printf("Phan tu tren duong bien: ");
    for (int i = 0; i < m; i++)
        for (int j = 0; j < n; j++)
            if (i == 0 || i == m - 1 || j == 0 || j == n - 1)
                printf("%d ", a[i][j]);
    return 0;
}

