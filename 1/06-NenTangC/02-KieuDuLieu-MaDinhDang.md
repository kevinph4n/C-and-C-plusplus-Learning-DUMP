### II. Kiểu dữ liệu & mã định dạng printf / scanf

***1/ Kiểu dữ liệu***

- char (1 byte): một kí tự. printf %c, scanf " %c"

- int (4 byte): khoảng ±2,1 tỷ. printf và scanf đều %d

- long long (8 byte): khoảng ±9,2 × 10¹⁸, dùng cho giai thừa, tích lớn. printf và scanf đều %lld

- float (4 byte): khoảng 7 chữ số chính xác. printf và scanf đều %f

- double (8 byte): khoảng 15 chữ số chính xác, nên dùng thay float. printf %f, scanf %lf

- chuỗi char s[]: printf %s, scanf %s (không có &)

***2/ Định dạng khi in***

- printf("%.2f", 3.14159) in ra 3.14 (2 chữ số thập phân)

- printf("[%5d]", 42) in ra [ 42] (canh phải, rộng 5)

- printf("[%-5d]", 42) in ra [42 ] (canh trái)

- printf("[%8.2f]", 1.5) in ra [ 1.50] (in ma trận thẳng cột)

- printf("10%%") in ra 10%

***Lưu ý:***

- scanf phải có & trước tên biến (scanf("%d", &n)), trừ chuỗi (scanf("%s", s)).

- double phải nhập bằng %lf, nhập bằng %f là ra số rác.

- Nhập kí tự sau khi nhập số thì viết scanf(" %c", &ch), có dấu cách trước %c để bỏ qua dấu xuống dòng còn sót lại.