#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int t;
    cin>>t;
    while(t--)
    {
        int n,k;
        cin>>n>>k;
        if(n<k || n>2*k)
        {
            cout<<"NO\n";
        }
        else
        {
            if(n>=k && n<=2*k)
            {
                cout<<"YES\n";
            }
            else
            {
                cout<<"NO";
            }
        }
    }
    return 0;
}