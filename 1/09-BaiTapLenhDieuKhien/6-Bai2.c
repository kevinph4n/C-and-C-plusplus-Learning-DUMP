// Đề: nhập tháng và năm, cho biết tháng đó có bao nhiêu ngày. 
// Biết tháng 1, 3, 5, 7, 8, 10, 12 có 31 ngày, còn lại trừ tháng 2 thì có 30 ngày. 
// Riêng tháng 2 nếu là năm nhuận thì 29 ngày, không nhuận thì 28 ngày.
// Biết năm nhuận là năm chia hết cho 4, riêng với năm tròn thế kỉ (chia hết cho 100) thì phải chia hết cho 400.

// Idea: so tháng với mấy giá trị rời rạc nên dùng switch gộp case. Tháng 2 thì xét năm nhuận bằng ?:
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main() {
    int month, year, days;

    printf("Nhap thang va nam: ");
    scanf("%d %d", &month, &year);

    switch (month) {
        case 1: case 3: case 5: case 7: case 8: case 10: case 12:
            days = 31;
            break;
        case 4: case 6: case 9: case 11:
            days = 30;
            break;
        case 2:
            days = ((year % 4 == 0 && year % 100 != 0) || year % 400 == 0) ? 29 : 28;
            // năm nhuận chia hết cho 4, riêng năm tròn thế kỉ (chia hết 100) thì phải chia hết cho 400
            break;
        default:
            days = 0;
    }

    if (days == 0)
        printf("Thang khong hop le\n");
    else
        printf("Thang %d/%d co %d ngay\n", month, year, days);
    return 0;
}

