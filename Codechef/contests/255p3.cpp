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
        long long arr[n];
        for(int i=0;i<n;i++)
        {
            cin>>arr[i];
        }
        long long min_count=n;
        for(int i=0;i<n;i++)
        {
            if(arr[i]==-1)
            {
                continue;
            }
            else
            {
            long long count=1;
            for(int j=i+1;j<n;j++)
            {
                if(arr[i]==arr[j])
                {
                    arr[j]=-1;
                    count++;
                }
            }
            min_count=min(min_count,count);
        }
        }
        if(min_count==1 || min_count==n) //all unique
        {
            cout<<"1"<<endl;
        }
        else
        {
            cout<<min_count<<endl;
        }
    }
    return 0;
}