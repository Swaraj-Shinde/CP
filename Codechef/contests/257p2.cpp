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
        if(n<k)
        {
            cout<<n<<endl;
        }
        else if(n==k)
        {
            cout<<n+1<<endl;
        }
        else
        {
            int counter = 1;
            int time_taken = 0;
            int pig_time = k;
            int time=n;
            for(int i=1;i<time+1;i++)
            {
                if(pig_time==i)
                {
                    time_taken++;
                    time+=1;
                    pig_time+=k;
                }
                else
                {
                    time_taken++;
                }
            }
            cout<<time_taken<<endl;
        }
    }
    return 0;
}