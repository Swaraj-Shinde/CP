#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n,i;
        cin>>n;
        int arr[n+1];
        for(i=1;i<=n;i++)
        {
            cin>>arr[i];
        }
        int sum=0;
        int count=0;
        int flag=0;
        int odd_flag=0;
        for(i=1;i<=n;i++)
        {
            sum+=arr[i];
        }
        if(sum%2!=0)
        {
            cout<<"0"<<endl;
        }
        else
        {
            for(i=1;i<=n;i++)
            {
                if(arr[i]==1)
                {
                    flag++;
                }
                else
                {
                    if(arr[i]%2==0)
                    {
                        count+=arr[i];
                    }
                    else //odd except 1
                    {
                        odd_flag++;
                        count+=(arr[i]/2)*2;
                    }
                }
            }
            if(flag==n)
            {
                cout<<"1"<<endl;
            }
            else if(flag>0 || (odd_flag%2==0 && odd_flag!=0))
            {
                cout<<count+1<<endl;
            }
            else
            {
                cout<<count<<endl;
            }
        }
}
return 0;
}