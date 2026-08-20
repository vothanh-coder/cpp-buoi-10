#include<iostream>
#include <iomanip>
using namespace std;
int main() {
    int n;
    cout <<"nhap N ";
    cin >>n;
    double sum;
    for (int i=1; i<=n;i++)
    {
        if (i%2==0)
        {
            sum=sum-(1.0/i);
        }
        else{
            sum=sum+ (1.0/i);
        }

    }
  
    cout <<fixed << setprecision(4)<<sum<<endl;
    return 0;
}
