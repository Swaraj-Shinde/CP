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
        int n;
        cin>>n;
        long long a[n],sum=0;
        for(int i=0;i<n;i++)
        {
            cin>>a[i];
            sum+=a[i];
        }
        sort(a,a+n);
        long long output=0;
        for(int i=0;i<n;i++)
        {
            long long updated_sum=sum+a[i];
            long long ans=0;    
            if(2*a[i]>a[n-1])
            {
                ans=updated_sum-(2*a[i]);
            }
            else
            {
                ans=updated_sum-a[n-1];
            }
            output=max(output,ans);
        }
        cout<<output<<"\n";
    }
    return 0;
}