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
        int n;
        long long m;
        cin>>n>>m;
        int arr1[n];
        for(int i=0;i<n;i++)
        {
            cin>>arr1[i];
        }
        sort(arr1,arr1+n);
        
        if(m==0 && arr1[0]!=1)
        {
            cout<<0<<"\n";
        }
        else if(m==0 && arr1[0]==1)
        {
            cout<<1<<"\n";
        }
        else
        {
            long long count=0;
            int n=0,i=0;
            while(count<=m)
            {
                n+=arr1[i]; 
                count=(n*(n-1))/2;
                i++;
            }
            if(count==m)
            {
                cout<<i-2<<"\n";
            }
            else
            {
                cout<<i-1<<"\n";
            }
        }
    }
    return 0;
}