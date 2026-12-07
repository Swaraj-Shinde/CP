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
        int n,k;
        cin>>n>>k;
        string s;
        cin>>s;
        int alarm=0;
        int index=n;
        while(index>0)
        {
            if(s[index-1]=='1')
            {
                alarm++;
                index=max(index-k,1)-1;
            }
            else
            {
                index--;
            }
        }
        if(index==1)
        {
            if(s[0]=='1')
            {
                alarm++;
            }
        }
        cout<<alarm<<"\n";
    }
    return 0;
}