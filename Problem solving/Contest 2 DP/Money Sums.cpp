#include <iostream>
#include <vector>
#include <algorithm>
#include <set>
using namespace std;
#define ll long long
#define shint short int
#define ull unsigned long long
#define endl '\n'
#define ln '\n'
#define vll vector<ll>
#define MOD 1000000007LL
#define dub double

ll n;
vll m;
set<ll> sums;
vector<vector<bool>> dp;
void fastIO() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
}

void print(ll pos,ll sum){
    if (dp[pos][sum]) {
        return ;
    }
    dp [pos][sum] = true;
    
    if (pos==n)
    {
        sums.insert(sum);
        return  ;
    }
    
    print(pos+1,sum);
    print(pos+1,sum+m[pos]);
}

void solve() {
    cin>>n;
    m.resize(n+1,0);
    
    for (int  i = 0; i < n; i++)
    {
        cin>>m[i];
    }
    
    ll total = 0;
    for (ll x : m) total += x;
    dp.resize(n+1,vector<bool>(total+1,0));

    print(0,0);
    sums.erase(0);
    cout<<sums.size()<<ln;
    for ( ll num:sums)
    {
        cout<<num<<" ";
    }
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