// Bài 6. Kiểm tra số hoàn hảo (bai6.cpp)
// Nhập số nguyên dương n. Số hoàn hảo là số bằng tổng các ước của nó (không kể chính nó). Ví dụ 6 = 1 + 2 + 3
// nên 6 là số hoàn hảo.
// Tính tổng các ước của n rồi in ra kết luận n có phải số hoàn hảo hay không.
// Gợi ý:
// • Duyệt các số từ 1 đến n - 1, số nào là ước của n thì cộng dồn vào tổng.
// • Phần so sánh và kết luận nằm SAU vòng lặp, khi đã cộng đủ hết các ước.
// Kiểm thử chương trình với các bộ dữ liệu sau:
// Input Output kỳ vọng
// n = 6 6 la so hoan hao
// n = 28 28 la so hoan hao
// n = 12 12 khong phai so hoan hao
// n = 1 1 khong phai so hoan hao (tổng ước bằng 



#include<iostream>
using namespace std;
int main() {
    int n;
    int sum=0;
    cout <<" nhap n";
    cin >>n;
    for (int i=1; i<=n-1;i++)
    {
       if (n%i==0)
       {
         sum=sum+i;
       }
       
    }
    if ( n==sum)
    {
        cout <<n<<" "<<" la so hoan hao";
    }
    else 
    cout << n<<" khong la so hoan hao";
    return 0;
}

    