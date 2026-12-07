#include<bits/stdc++.h>
using namespace std;

int main()
{
    long long t;
    cin>>t;
    while(t--)
    {
        long long n;
        cin>>n;
        long long arr[n+1];
        long long min_elem=1e5;
        long long sum=0;
        int min_index;
        for(int i=1;i<=n;i++)
        {
            cin>>arr[i];
            if(arr[i]<min_elem)
            {
                min_elem = arr[i];
                min_index=i;
            }
        }
        arr[min_index]=0;
        int flag=0;
        for(int i=1;i<=n;i++)
        {
                sum+=arr[i];
            if(sum<0)
            {
                cout<<"NO"<<endl;
                flag=0;
                break;
            }
            else
            {
                flag++;
            }
        }
        if(flag!=0)
        {
            cout<<"YES"<<endl;
        }
    }
    return 0;
}