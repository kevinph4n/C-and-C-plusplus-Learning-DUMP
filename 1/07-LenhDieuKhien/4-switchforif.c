#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main() {
    double mark;
    char grade;

    printf("Nhap so diem: ");
    scanf("%lf", &mark);

    switch ((int)(mark / 10)) { //do nhập thang 100 thì quy về thang 10 là được case
        case 10:case 9:case 8:
            grade = 'A'; // mark tu 80 toi 100
            break;
        case 7:
            grade = 'B'; // mark tu 70 den can 80
            break;
        default:
            grade = 'F'; // mark duoi 70
            break;
    }

    printf("Grade cua ban la: %c\n", grade);
    return 0;
}
