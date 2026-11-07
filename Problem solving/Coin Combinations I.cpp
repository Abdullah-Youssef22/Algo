#include<iostream>
#include<vector>
#include<algorithm>
#define ll long long
using namespace std;

int n,x;
ll mod = 1000000007LL;
vector<ll>coins;
vector<ll>dp;

ll solve(int y){

    if (y==0)
    {
        return 1;
    }
    if (y<0)
    {
        return 0;
    }
    if (dp[y]!= -1)
    {
        return dp[y];
    }
    dp[y] = 0;
    for (int i = 0; i < n; i++)
    {
        dp[y] += solve(y-coins[i]);
    }
    dp[y] %= mod;
    return dp[y];
    
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin>>n>>x;
    coins.resize(n);
    dp.resize(x+1,-1);
    for (int i = 0; i < n; i++)
    {
        cin>>coins[i];
    }
    /*dp[0] = 1;
    for (int i = 1; i <= x; i++)
    {
        ll temp = 0;
        for (int j = 0; j < n; j++)
        {
            if (i >= coins[j])
            {
                temp += dp[i-coins[j]];
    
            }
            
        }
        dp[i] = temp % mod;
    }
    */
    cout<<solve(x);
}