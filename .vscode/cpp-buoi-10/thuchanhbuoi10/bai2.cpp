#include<iostream>
using namespace std;
int main() {
    int start;
    int end;
    int step;
    double doF;
    cout <<" nhap so bat dau ";
    cin>>start;
    cout <<" nhap so ket thuc ";
    cin >> end;
    cout <<"nhap so buoc nhay ";
    cin >>step;
    for (int i=start; i<=end;i+=step)
    {
        doF=i*9.0/5.0+32;
      cout << i << " do C bang "<< doF <<" do F";
      cout <<endl;
    }
    return 0;
}