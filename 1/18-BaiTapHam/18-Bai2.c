// Đề: viết hàm kiểm tra n có phải số nguyên tố, trả về 1 nếu phải, 0 nếu không. Gợi ý nguyên mẫu: int isPrime(int n)
// Ý tưởng: n < 2 thì không nguyên tố. Thử chia d từ 2 tới √n (d * d <= n), gặp ước là return 0 luôn, thử hết mà không gặp thì return 1.
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
//gọi tên hàm
int isPrime(int n);

int main() {
    int n;
    printf("Nhap so nguyen n: ");
    scanf("%d", &n);
    if (isPrime(n))
        printf("%d la so nguyen to\n", n);
    else
        printf("%d khong la so nguyen to\n", n);
    return 0;
}
//ruột của hàm
int isPrime(int n) {
    if (n < 2)
        return 0;
    for (int d = 2; d * d <= n; d++)
        if (n % d == 0)
            return 0;
    return 1;
}