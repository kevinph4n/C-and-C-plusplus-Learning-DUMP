### I. Các loại lệnh trong C
- Lệnh khối { ... }: gom nhiều lệnh thành một lệnh
- Lệnh biểu thức <biểu thức>;: ví dụ lệnh gán x = y + 1;, lệnh gọi hàm printf("...");
- Lệnh lựa chọn if, switch: chọn nhóm lệnh để chạy
- Lệnh vòng lặp while, do while, for : lặp nhóm lệnh khi điều kiện còn đúng (còn thỏa mãn)
- Lệnh nhảy break, continue, return: thoát/bỏ qua/kết thúc hàm

***1/ Lệnh if***

ví dụ
```c
if (<điều kiện>)
    <lệnh>
    // chạy khi điều kiện đúng
else
    <lệnh>
    // chạy khi điều kiện sai
```
<lệnh>: có thể là 1 câu lệnh hoặc 1 khối lệnh { }. Nhiều hơn 1 lệnh mà quên ngoặc nhọn { } thì chỉ lệnh đầu tiên thuộc trong if.

***Ví dụ***
```c
if (n > 0)
    printf("Duong\n");
    // khi này printf này nằm trong lệnh if
    count++;            
    // khi này count++ không nằm trong if dù đã thụt lề
if (n > 0) {            
    printf("Duong\n");
    count++;
    // có ngoặc nhọn { } nên cả 2 đều nằm trong lệnh if
}
```
***Ví dụ***
```c
if (i)
    if (j)
        doA();
else                    
    doB();
// ở đây dù nhìn thì có vẻ else này là của if(i) nhưng thực chất nó là của if(j) vì if(i) chưa có else riêng mà đã đưa ra thêm if(j) nên else này gắn với if(j)
if (i) {                
    if (j)
        doA();
} else
    doB();
// này thì else mới là của if(i)
```
