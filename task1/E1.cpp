#include <iostream>

#include <vector>
using namespace std;
int main()
{
    int s,t,a,b,m,n;
    cin>>s>>t>>a>>b>>m>>n;
    vector<int>apples(m);
    vector<int>oranges(n);
    int apple=0;
    int orange=0;
    for(int i=0;i<m;i++)
    {
        cin>>apples[i];
        apples[i]+=a;
        if(apples[i]>=s&&apples[i]<=t)
        {
            apple++;
        }

    }
    for(int i=0;i<n;i++)
    {
        cin>>oranges[i];
        oranges[i]+=b;
        if(oranges[i]>=s&&oranges[i]<=t)
        {
            orange++;

        }

    }
    cout<<apple<<endl;
    cout<<orange<<endl;
}
