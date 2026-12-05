// Đề: nhập giá bán, giá mua, xuất lợi nhuận. Chạy liên tục, giá bán bằng 0 thì dừng.
// Ý tưởng: input mồi giá bán trước vòng while (salePrice != 0), cuối thân lặp nhập lại giá bán.
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main() {
    double salePrice, purchasePrice, profit;

    printf("Nhap gia ban (0 to stop): ");
    scanf("%lf", &salePrice);
    while (salePrice != 0) {
        printf("Nhap gia mua: ");
        scanf("%lf", &purchasePrice);
        profit = salePrice - purchasePrice;
        printf("Loi nhuan: %.2f\n", profit);
        printf("Nhap gia ban (0 to stop): ");
        scanf("%lf", &salePrice);
    }
    return 0;
}