#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int r;
    cin>>r;
    if(r==1 || r==2)
    {
        cout<<8-r-1;
    }
    else
    {
        cout<<8-r;
    }
    return 0;
}