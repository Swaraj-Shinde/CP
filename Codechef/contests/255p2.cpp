#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        string a,b;
        cin>>a;
        cin>>b;
        int nos = 0;//no. of shuffles
        int noa = 0;
        int nob=0;
        for(int i=0;i<n;i++)
        {
            if(a[i]=='a' && b[i]=='a')
            {
                noa++;
            }
            else if(a[i]=='b' && b[i]=='b')
            {
                nob++;
            }
            else
            {
                continue;
            }
        }
        if(noa==0 && nob==0)
        {
            cout<<"YES"<<endl;
        }
        else
        {
            if(noa==nob)
            {
                cout<<"YES"<<endl;
            }
            else
            {
                cout<<"NO"<<endl;
            }
        }
    }
    return 0;
}