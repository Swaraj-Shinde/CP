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
        long long n,sum=0; cin>>n;
        for(int i=0;i<n;i++)
        {
            long long a;
            cin>>a;
            sum+=a;
        }
        long long max_elem=INT_MIN;
        for(int i=0;i<n;i++)
        {
            long long b;
            cin>>b;
            sum+=b;
            max_elem=max(max_elem,b);
        }
        cout<<sum-max_elem<<"\n";
    }
    return 0;
}