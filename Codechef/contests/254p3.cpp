#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n,k;
        cin>>n>>k;
        int arr[n];
        for(int i=0;i<n;i++)
        {
            cin>>arr[i];
        }
        int start = 0;
        int end = n-1;
        int front_sum=0;
        int back_sum=0;
        for(int i=0;i<n-k;i++)
        {
            front_sum+=arr[i];
        }
        for(int i=k;i<n;i++)
        {
            back_sum+=arr[i];
        }
        int arr_sum = 0;
        while(k--)
        {
            if(arr[start]<(arr_sum+arr[end]))
            {
                arr_sum+=arr[start];
                arr[start]=0;
                start++;
            }
            else
            {
                arr_sum+=arr[end];
                arr[end]=0;
                end--;
            }
        }
        int sum = arr[0];
        for(int i=1;i<n;i++)
        {
            sum+=arr[i];
        }
        if(sum>=front_sum && sum>=back_sum)
        cout<<sum<<endl;
        else
        cout<<max(front_sum,back_sum)<<endl;
    }
    return 0;
}