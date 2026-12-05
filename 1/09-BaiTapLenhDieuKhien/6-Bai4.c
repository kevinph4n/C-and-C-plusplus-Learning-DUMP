// Đề: nhập số lô đất, số phòng ngủ, phòng tắm, ô tô trong gara. 
// Giá = 50.000 + 17.000/phòng ngủ + 12.500/phòng tắm + 6.000/ô tô (USD). Lặp tới khi nhập số lô bằng 0.
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

#define BASE_PRICE 50000
#define PRICE_PER_BEDROOM 17000
#define PRICE_PER_BATHROOM 12500
#define PRICE_PER_CAR 6000

int main() {
    int soLoDat, soPhongNgu, soPhongTam, soOTo;
    double price;
    printf("Nhap so lo dat (0 to stop): ");
    scanf("%d", &soLoDat);
    while (soLoDat != 0) {
        printf("Nhap so phong ngu: ");
        scanf("%d", &soPhongNgu);
        printf("Nhap so o to trong garage: ");
        scanf("%d", &soOTo);
        price = BASE_PRICE + PRICE_PER_BEDROOM * soPhongNgu + PRICE_PER_BATHROOM * soPhongTam + PRICE_PER_CAR * soOTo;
        printf("Gia nha la: $%lf\n", price);
        printf("Nhap so lo dat (0 to stop): ");
        scanf("%d", &soLoDat);
    }
    return 0;
}