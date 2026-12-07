#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--)
    {
        int n,k;
        cin>>n>>k;
        int arr[n];
        int sum1 = 0;
        for(int i=0;i<n;i++)
        {
            cin>>arr[i];
            sum1+=arr[i];
        }
        sort(arr,arr+n);
        if(k>=n-1)
        {
            cout<<sum1<<"\n";
        }
        else
        {
            int sum2=0;
            for(int i=1;i<=k+1;i++)
            {
                sum2+=arr[n-i];
            }
            cout<<sum2<<"\n";
        }
    }
    return 0;
}