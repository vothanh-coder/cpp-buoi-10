// Bài 7. Đếm số bước của dãy Collatz (bai7.cpp)
// Nhập số nguyên dương n. Lặp lại quy tắc sau cho đến khi n = 1: nếu n chẵn thì gán n = n / 2, nếu n lẻ thì gán n =
// 3 * n + 1.
// Đếm và in ra số bước đã thực hiện. Ví dụ với n = 6, dãy đi qua 6 → 3 → 10 → 5 → 16 → 8 → 4 → 2 → 1, tức 8
// bước.
// Gợi ý:
// • Số lần lặp không thể biết trước vì n lúc tăng lúc giảm — hãy chọn loại vòng lặp phù hợp.
// • Thử với n = 27 để thấy dãy này có thể dài đến mức nào.
// Kiểm thử chương trình với các bộ dữ liệu sau:
// Input Output kỳ vọng
// n = 6 So buoc: 8
// n = 16 So buoc: 4
// n = 1 So buoc: 0 (vòng lặp không chạy lần nào)
// n = 27 So buoc: 111


#include<iostream>
using namespace std;
int main() {
    int n;
    int i=0;
    cout <<"nhap n";
    cin >>n;

    while (n>1)
    {
      if (n%2==0)
      {
        n=n/2;
        i++;
      }
      else
      {
        n=n*3+1;
        i++;
      }
    }
    cout <<"so buoc bang "<<i<<endl;
    return 0;
}
