#include<iostream>
#include<vector>
#define ll long long
using namespace std;

ll solve(int pos , int n , const vector<ll>&v , vector<ll>&dp){
    if (pos >= n)
    {
        return 0;
    }
    if (dp[pos] != -1)
    {
        return dp[pos];
    }
    dp[pos]= max(solve(pos+1,n,v,dp),v[pos]+solve(pos+2,n,v,dp));
    return dp[pos];
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    int c=0;
    while (c<t)
    {
        int n;
        vector<ll>v;
        vector<ll>dp;
        c++;
        cin>>n;
        v.resize(n);
        dp.resize(n+1,-1);
        for (int i = 0; i < n; i++)
        {
            cin>>v[i];
        }
        cout<<"Case "<<c<<": "<<solve(0,n,v,dp)<<"\n";
    }
    
}