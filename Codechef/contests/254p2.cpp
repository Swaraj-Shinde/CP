#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t,n;
    cin>>t;
    while(t--)
    {
        cin>>n;
        int two = n/2;
        int one = n%2;
        int cost = two*30+one*20;
        cout<<cost<<endl;
    }
    return 0;
}