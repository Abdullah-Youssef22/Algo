#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
#define ll long long
#define vll vector<ll>
#define v vector

void fastIO() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
}
string s,t;
int n,m,l;

// Recersive DP
v<vll> dp;
ll ans( int a, int b){
    if (dp[a][b]!=-1)
    {
        return dp[a][b];
    }
    if (s[a]==t[b])
    {
        dp[a][b] = ans(a+1,b+1);
    }
    else{
        dp[a][b] = 1+min(ans(a+1,b+1),min(ans(a+1,b),ans(a,b+1)));
    }
    return dp[a][b];
}


void solve() {
    cin>>s>>t;
    n=s.size();
    m=t.size();
    dp.resize(n+1,vll(m+1,0));

    for (int i = 0; i < n+1; i++)
    {
        dp[i][0]=i;
    }
    for (int i = 0; i < m+1; i++)
    {
        dp[0][i]=i;
    }
    // Iterative DP
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= m; j++)
        {
            if (s[i-1] == t[j-1])
            {
                dp[i][j] = dp[i-1][j-1];
            }
            else{
                dp[i][j] = 1 + min(dp[i-1][j-1],min(dp[i-1][j],dp[i][j-1]));
            }
        }
        
    }
    cout << dp[n][m] << '\n';
}

signed main() {
    fastIO();

    
    solve();
    

    return 0;
}