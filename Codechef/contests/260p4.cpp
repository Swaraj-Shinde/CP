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
        for(int i=0;i<n;i++)
        {
            cin>>arr[i];
        }
        sort(arr,arr+n);
        if(n==2 && k==1)
        {
            cout<<arr[0]+arr[1]<<"\n";
        }
        else
        {
        int right_ptr = n-1;
            int left_ptr = 0;
            int box_count=n;
        while(k!=0)
        {
             while(left_ptr!=((box_count-1)/2)+1 && k!=0)
                {
                    arr[right_ptr]+=arr[left_ptr];
                    left_ptr++;
                    right_ptr--;
                    k--;
                }
                box_count=(box_count/2)+1;
        }
        int max_elem=arr[0];
        for(int i=1;i<n;i++)
        {
            if(max_elem<arr[i])
            {
                max_elem=arr[i];
            }
        }
        cout<<max_elem<<"\n";
    }
    }
    return 0;
}