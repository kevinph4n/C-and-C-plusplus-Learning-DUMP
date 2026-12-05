```c
int i = 5, x;
x = i++;
// x = 5, i = 6. tức là gán rồi mới tăng
x = ++i;
// i = 7 rồi mới gán, x = 7. tức là tăng rồi mới gán
double avg = (double)17 / 5;
// avg = 3.4
double sai = (double)(17 / 5);
// sai = 3.0 vì 17 / 5 = 3 rồi mới ép