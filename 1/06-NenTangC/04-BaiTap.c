// Đề: viết chương trình C nhập 2 số nguyên a và b (giả sử b khác 0). 
// In ra tổng, hiệu, tích, thương (lấy 2 chữ số thập phân) và phần dư của a chia b.
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main() {
    int a, b;
    printf("Nhap a: ");
    scanf("%d", &a);
    printf("Nhap b (khac 0): ");
    scanf("%d", &b);

    printf("Tong: %d\n", a + b);
    printf("Hieu: %d\n", a - b);
    printf("Tich: %d\n", a * b);
    printf("Thuong: %.2f\n", (double)a / b);
    printf("Phan du: %d\n", a % b);
    return 0;
}

// (double)a / b là ép a sang số thực trước rồi mới chia. a / b thì ra 3, (double)a / b thì ra 3.00