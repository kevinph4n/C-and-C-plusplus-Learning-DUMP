// Đề: nhập 3 số nguyên dương là 3 cạnh. Cho biết có phải tam giác không, 
// nếu phải thì là tam giác gì (thường, cân, vuông, đều, vuông cân).
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main() {
    int a, b, c;

    printf("Nhap 3 canh a, b, c: ");
    scanf("%d %d %d", &a, &b, &c);

    if (a + b > c && a + c > b && b + c > a) { //bất đẳng thức tam giác (dkien 3 số dương tạo thành 3 cạnh tam giác)
        int can = (a == b || b == c || a == c); // || là OR
        int vuong = (a * a + b * b == c * c || a * a + c * c == b * b || b * b + c * c == a * a);

        if (a == b && b == c)
            printf("Tam giac deu\n");
        else if (can && vuong) // && là AND
            printf("Tam giac vuong can\n");
        else if (vuong)
            printf("Tam giac vuong\n");
        else if (can)
            printf("Tam giac can\n");
        else
            printf("Tam giac thuong\n");
    } else {
        printf("Khong phai 3 canh cua mot tam giac\n");
    }
    return 0;
}