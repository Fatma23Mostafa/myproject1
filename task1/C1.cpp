#include <iostream>
#include<vector>
using namespace std;

int main()
{
     int t;
     cin>>t;
     vector<int> gcd;
     if(t>=1&&t<=100)
     {
         for(int i=0;i<t;i++)
         {
             int n;
             cin>>n;
             if(n>=2&&n<=1000000)
             {

                 int x=n/2;//intger number
                 gcd.push_back(x);
             }
         }
         int j=0;
         while(j<gcd.size())
         {

             cout<< gcd[j]<<endl;
             j++;


         }


     }

    return 0;
}
