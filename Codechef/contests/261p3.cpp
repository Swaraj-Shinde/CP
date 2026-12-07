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
        int n,s;
        cin>>n>>s;
        int min_ques=0;
        int rem = s%4;
        if(rem==0)
        {
            min_ques+=s/4;
        }
        else
        {
            min_ques+=s/4+1 + 4-rem;
        }
        if(min_ques>n)
        {
            cout<<-1<<"\n";
        }
        else
        {
            cout<<min_ques<<"\n";
        }
        
    }
    return 0;
}