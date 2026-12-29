#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
#define ll long long
#define shint short int
#define ull unsigned long long
#define endl '\n'
#define ln '\n'
#define vll vector<ll>
#define v vector
#define p pair
#define MOD 1000000007LL
#define dub double

void fastIO() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
}
int n;
ll sum;
v<vll>dp;
ll res(int pos,ll sum1,ll sum2){
    if (sum1 > sum || sum2 > sum)
    {
        return 0;
    }
    if (pos>n)
    {
        return 1;
    }
    
    if (dp[pos][sum1]!=-1)
    {
        return dp[pos][sum1];
    }
    dp[pos][sum1]=(res(pos+1,sum1+pos,sum2)+res(pos+1,sum1,sum2+pos))%MOD;
    return dp[pos][sum1];
}
void solve() {
    cin>>n;
    sum = (n * (n + 1) / 2) ;
    if (sum % 2 == 1 )
    {
        cout<<0;
        return;
    }
    sum /= 2;
    dp.resize(n+1,vll(sum+1,-1));
    cout << res(1,0,0) * 500000004 % MOD;
}

signed main() {
    fastIO();

    int t = 1;
    // cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}