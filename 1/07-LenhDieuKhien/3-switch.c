#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main() {
    int rank;
    printf("Enter ur ranking: ");
    scanf("%d", &rank);

    switch (rank) {
        case 1:
            printf("Huy chuong vang.\n");
            break;
        case 2:
            printf("Huy chuong bac.\n");
            break;
        case 3:
        case 4:
            printf("Huy chuong dong.\n");
            break;
        default:
            printf("Khong co huy chuong.\n");
            break;
    }

    return 0;
}
