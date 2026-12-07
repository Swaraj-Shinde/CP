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
        string s;
        cin>>s;
        char elem=s[0];
        int counter=1;
        int open=0;
        for(int i=1;i<n;i++)
        {
            if(s[i]==elem)
            {
                counter++;
            }
            else
            {
                elem=s[i];
                counter=1;
            }
            if(counter==3)
            {
                counter=0;
                open++;
            }
        }
        cout<<open<<"\n";
    }
    return 0;
}