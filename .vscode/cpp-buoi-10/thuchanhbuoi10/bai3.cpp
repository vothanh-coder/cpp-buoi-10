// Nhập số nguyên dương N. In ra tất cả các số chính phương (1, 4, 9, 16, 25, ...) không vượt quá N.
// Các số in trên cùng 1 dòng, cách nhau bởi dấu cách.
// Gợi ý:
// • Số chính phương là số bằng bình phương của một số nguyên.
// • Đề giới hạn giá trị IN RA, không giới hạn biến đếm — hãy cân nhắc kỹ điều kiện dừng của vòng lặp.



#include<iostream>
#include<cmath>
using namespace std;
int main() {
    int n;
    cout <<"nhap N ";
    cin >>n;
    int i=1;
    while (i<=sqrt(n))
    {
        cout <<i*i<<" ";
        i++;
        
    }
    return 0;
}

