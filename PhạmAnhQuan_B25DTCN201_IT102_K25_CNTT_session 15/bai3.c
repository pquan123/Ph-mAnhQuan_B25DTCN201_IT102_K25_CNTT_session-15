#include <stdio.h>
int daoNguoc(int n) {
    int soDao = 0;
    int dau = 1;
    
    if (n < 0) {
        dau = -1;
        n = -n; 
    }

    while (n != 0) {
        int chuSo = n % 10;
        soDao = soDao * 10 + chuSo;
        n /= 10;
    }

    return soDao * dau;
}

int main() {
    int so;
    printf("Nhap mot so nguyen: ");
    scanf("%d", &so);

    int ketQua = daoNguoc(so);
    printf("So dao nguoc la: %d\n", ketQua);

    return 0;
}

