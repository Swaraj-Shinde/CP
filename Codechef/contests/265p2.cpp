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
        int arr[n];
        int total=0;
        for(int i=0;i<n;i++)
        {
            cin>>arr[i];
            total+=arr[i];
        }
        
        int min_elem=INT_MAX;
        int sum=0,index;
        for(int i=0;i<n-1;i++)
        {
            sum=arr[i]+arr[i+1];
            if(sum<min_elem)
            {
                min_elem=sum;
                index=i;
            }
        }
        total-=(arr[index]+arr[index+1])/2;
        cout<<total<<"\n";
    }
    return 0;
}