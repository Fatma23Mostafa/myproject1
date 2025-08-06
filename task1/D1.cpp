#include <iostream>
#include <vector>

using namespace std;

int main()
{
    int n;
    cin>>n;
    vector<vector<int>>matrix(n,vector<int>(n));

    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            cin>>matrix[i][j];
        }
    }
    int lefttoright=0;
    int righttoleft=0;
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
          if(i==j)
          {
            lefttoright+=matrix[i][j];

          }
          if(( n-1-i)==j)
          {
              righttoleft+=matrix[i][j];
              cout<<righttoleft<<endl;
          }

        }
    }
    int defference=0;
    if(lefttoright>righttoleft)
    {
        defference=lefttoright-righttoleft;
    }else{
        defference=righttoleft-lefttoright;
    }
    cout<<defference;


    return 0;
}

