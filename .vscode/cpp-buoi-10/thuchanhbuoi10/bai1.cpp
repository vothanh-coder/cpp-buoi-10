
#include<iostream>
using namespace std;
int main() {
    int n;
    int sum =0;
    cout <<"nhap N ";
    cin >>n;
    for (int i=1;i<=n;i++)
    {
        if (i% 2 ==0)
        {
            sum =sum+i;
        }
    }
    cout <<" tong cac so chan tu 1 toi N la "<<sum<<endl;
    return 0;
}
