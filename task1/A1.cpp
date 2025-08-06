#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    int n;

    cin>>n;
    if(n<=100&&n>=1)
    {

    float sum=0;
    for(int i=0;i<n;i++)
    {
        float p;
        cin>>p;
        sum=sum+p;

    }
    float volumefraction=sum/n;
    cout<<fixed<<setprecision(12)<<volumefraction;//chatgpt
    }



    return 0;
}
