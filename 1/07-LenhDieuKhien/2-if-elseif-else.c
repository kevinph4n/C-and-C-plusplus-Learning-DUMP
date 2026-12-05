#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main() {
    double mark;
    char grade;
    printf("Nhap so diem: ");
    scanf("%lf", &mark);
    
    if (mark >= 80)
        grade = 'A';
    else if (mark >= 71)
        grade = 'B';
    else if (mark >= 61)
        grade = 'C';
    else
        grade = 'D';
    printf("Grade cua ban la: %c\n", grade);
    return 0;
}