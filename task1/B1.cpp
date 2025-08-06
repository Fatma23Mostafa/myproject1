#include <iostream>
using namespace std;

int main()
{
    int res =0;
    int res2=0;
    int k2,k3,k5,k6;
    cin>>k2>>k3>>k5>>k6;
    while(k2>0&&k5&&k6>0)
    {
        res+=256;
        k2--;k5--;k6--;

    }
    while(k2>0&&k3>0)
    {
        res2+=32;
        k2--;k3--;
    }
    int sum=res+res2;
    cout<<sum;




    return 0;
}
