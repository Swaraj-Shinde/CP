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
        int c[n+1];
        for(int i=1;i<=n;i++)
        {
            cin>>c[i];
        }
        if((2*k+1)*2<n)
        {
            cout<<"-1"<<endl;
        }
        else if((2*k+1)*2==n)
        {
            cout<<c[k+1]+c[3*k+2]<<endl;
        }
        else
        {
            int min_cost = 101;
            int min_index=0;
            for(int i=1;i<=(k+1);i++)
            {
                if(c[i]<min_cost)
                {
                    min_cost=c[i];
                    min_index=i;
                }
            }
            
        }
    }
    return 0;
}