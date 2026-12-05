#define _CRT_SECURE_NO_WARNINGS    // chỉ cần khi dùng Visual Studio
#include <stdio.h>                 // printf, scanf, fgets, puts...
#include <string.h>                // strlen, strcpy, strcmp... (khi làm chuỗi)
#include <ctype.h>                 // isalpha, isdigit, toupper... (khi làm kí tự)

int main() {
    // khai báo biến
    // nhập
    // xử lý
    // xuất
    return 0;
}
//_CRT_SECURE_NO_WARNINGS: Visual Studio coi scanf là "không an toàn" và báo lỗi C4996, không cho chạy. 
// Dòng này tắt lỗi đó. Dùng Dev-C++, Code::Blocks hay gcc thì để cũng không sao. Code ở các bài sau sẽ ẩn dòng này cho gọn.

//int main() hay void main()? slide dùng void main(), chạy được trên Visual Studio nhưng không đúng chuẩn C. 
// int main() + return 0; mới là chuẩn, chạy được ở mọi nơi.
// giá trị 0 là mã thoát (exit code) ở cuối hàm main()
