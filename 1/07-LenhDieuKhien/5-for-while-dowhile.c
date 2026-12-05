#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main() {
    // Cách 1: Dùng vòng lặp for
    printf("Chay bang vong lap for\n");
    for (int i = 1; i <= 100; i++) {
        printf("%5d", i);
    }

    printf("\n\n"); // Xuống dòng ngăn cách 2 phần

    // Cách 2: Viết lại bằng vòng lặp while
    printf("Chay bang vong lap while\n");
    int i = 1;
    while (i <= 100) {
        printf("%5d", i);
        i++;
    }

    printf("\n");
    return 0;
}
