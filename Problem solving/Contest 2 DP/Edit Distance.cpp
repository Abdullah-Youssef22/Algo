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
    dp.resize(n+1,vll(m+1,-1));
    for (int i = 0; i < n+1; i++)
    {
        dp[i][m]=n-i;
    }
    for (int i = 0; i < m+1; i++)
    {
        dp[n][i]=m-i;
    }
    cout<<ans(0,0)<<"\n";
}

signed main() {
    fastIO();

    
    solve();
    

    return 0;
}