#include<iostream>

using namespace std;

int a[15],n;

bool solve(int i,int sum)
{
    if(i==n)
    {
        return sum%360==0;
    }
    return solve(i+1,sum+a[i])||solve(i+1,sum-a[i]);
}
int main()
{
    cin>>n;
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
    }
    string ans=solve(0,0)?"YES":"NO";
    cout<<ans<<"\n";
    return 0;
}