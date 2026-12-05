// Đề: viết hàm tính và trả về x mũ y với x là số thực, y là số nguyên dương (không dùng math.h). 
// Gợi ý nguyên mẫu: double power(double x, int y).
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

// gọi tên hàm trước
double power(double x, int y);

int main() {
    double x;
    int y;
    printf("Nhap so thuc x: ");
    scanf("%lf", &x);
    printf("Nhap so nguyen duong y: ");
    scanf("%d", &y);
    //lấy x, y áp dụng vào tính toán
    printf("%.2f ^ %d = %.4f\n", x, y, power(x, y));
    return 0;
}
// viết ruột của hàm
double power(double x, int y) {
    double result = 1;
    for (int i = 1; i <= y; i++)
        result = result * x;
    return result;
}



