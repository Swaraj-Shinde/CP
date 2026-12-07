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
        long long n,m,r,c;
        cin>>n>>m>>r>>c;
        long long moves=0;
        if((r==1 || r==n) && (c==1 || c==m))
        {
            cout<<2*(min(n,m)-1)+max(n,m)-1<<"\n";
        }
        else
        {
            long long dist_c1=0,dist_c2=0,dist_c3=0,dist_c4=0;
            if(r-1<c-1)
            {
                dist_c1+=r-1;
                dist_c1+=(c-(r-1))-1;
            }
            else
            {
                dist_c1+=c-1;
                dist_c1+=(r-(c-1))-1;
            }
            if(r<m-c)
            {
                dist_c2+=r;
                dist_c2+=m-(c+r);
            }
            else;
            {
                dist_c2+=m-c;
                dist_c2+=r-(m-c)-1;
            }
            if(n-r<m-c)
            {
                dist_c3+=n-r;
                dist_c3+=m-(c+(n-r));
            }
            else
            {
                dist_c3+=m-c;
                dist_c3+=n-(r+(m-c));
            }
            if(n-r<c-1)
            {
                dist_c4+=n-r;
                dist_c4+=c-(n-r)-1;
            }
            else
            {
                dist_c4+=c-1;
                dist_c4+=n-(r+(c-1));
            }
            moves=min(min(dist_c1,dist_c2),min(dist_c3,dist_c4));
            if(n<m)
            {
                moves+=2*(n-1)+(m-1);
            }
            else
            {
                moves+=2*(m-1)+(n-1);
            }
            cout<<moves<<"\n";
        }
    }
    return 0;
}