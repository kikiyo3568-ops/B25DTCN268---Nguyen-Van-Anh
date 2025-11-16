#include <stdio.h>
#include <stdlib.h>
#include <math.h>

void nhapMang(int a[], int *n) {
    printf("Nhap so phan tu: ");
    scanf("%d", n);
    for (int i = 0; i < *n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }
}

void inMang(int a[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
}

int tongMang(int a[], int n) {
    int tong = 0;
    for (int i = 0; i < n; i++) tong += a[i];
    return tong;
}

void timMaxMin(int a[], int n) {
    int max = a[0], min = a[0];
    for (int i = 1; i < n; i++) {
        if (a[i] > max) max = a[i];
        if (a[i] < min) min = a[i];
    printf("Max = %d, Min = %d\n", max, min);
}

int laNguyenTo(int x) {
    if (x < 2) return 0;
    for (int i = 2; i <= sqrt(x); i++)
        if (x % i == 0) return 0;
    return 1;
}

void inNguyenTo(int a[], int n) {
    for (int i = 0; i < n; i++)
        if (laNguyenTo(a[i])) printf("%d ", a[i]);
    printf("\n");
}

void sapXepGiamDan(int a[], int n) {
    for (int i = 0; i < n - 1; i++)
        for (int j = i + 1; j < n; j++)
            if (a[i] < a[j]) {
                int temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
}

int main() {
    int a[100], n = 0, chon;
    int isInputed = 0, isSorted = 0;

    while (1) {
        printf("\n===== MENU =====\n");
        printf("1. Nhap mang\n");
        printf("2. In mang\n");
        printf("3. Tinh tong\n");
        printf("4. Tim max va min\n");
        printf("5. In so nguyen to\n");
        printf("6. Sap xep giam dan\n");
        printf("7. Thoat\n");
        printf("Chon: ");
       chon);

        if (chon >= 2 && chon <= 6) {
            if (!isInputed) {
                printf("Mang chua duoc nhap!\n");
                continue;
            }
        }

        if (chon == 1) {
            nhapMang(a, &n);
            isInputed = 1;
            isSorted = 0;
        } else if (chon == 2) {
            inMang(a, n);
        } else if (chon == 3) {
            printf("Tong = %d\n", tongMang(a, n));
        } else if (chon == 4) {
            timMaxMin(a, n);
        } else if (chon == 5) {
            inNguyenTo(a, n);
        } else if (chon == 6) {
            if (!isSorted) {
                sapXepGiamDan(a, n);
                isSorted = 1;
                printf("Da sap xep giam dan!\n");
            } else {
                printf("Mang da duoc sap xep truoc do!\n");
            }
        } else if (chon == 7) {
            printf("Thoat chuong trinh!\n");
            exit(0);
        } else {
            printf("Lua chon khong hop le!\n");
        }
    }
    return 0;
}
