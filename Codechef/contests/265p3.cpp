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
        char ch=s[0];
        int min_count=1;
        int same_count=0;
        for(int i=1;i<s.length();i++)
        {
            if(ch!=s[i])
            {
                min_count++;
                ch=s[i];
            }
        }
        if(k>=min_count)
        {
            cout<<"YES\n";
        }
        else
        {
            cout<<"NO\n";
        }
    }
    return 0;
}