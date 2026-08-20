// Bài 4. Đếm số lần xuất hiện của 1 chữ số trong số n (bai4.cpp)
// Nhập số nguyên dương n và 1 chữ số k (từ 0 đến 9).
// Dùng vòng lặp while đếm xem chữ số k xuất hiện bao nhiêu lần trong n, in ra kết quả.
// Gợi ý:
// • Dùng lại kỹ thuật tách chữ số đã học buổi trước: n % 10 lấy chữ số cuối, n / 10 bỏ chữ số cuối.
// • Thứ tự 2 phép này rất quan trọng — làm ngược sẽ mất chữ số

#include<iostream>
using namespace std;
int main() {
    int n;
    int k;
    int digit;
    int dem=0;
    cout <<"nhap n ";
    cin>>n;
    cout<<"nhap so can tim ";
    cin >>k;
    while (n>0)
    {
        digit = n%10;
         n=n/10;
        if(digit ==k)
        {
            dem++;

        }
       
    }
    cout <<" so lan chu so "<< k<<" xuat hien trong N la "<<dem<<endl;
    return 0;
}