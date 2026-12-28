#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>
using namespace std;
#define ll long long
#define vll vector<ll>
#define v vector


void fastIO() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
}
int n;
vll arr;
vll dp;
v<bool> vis;
ll res(int pos){
    if (pos == 0)
    {
        return arr[0];
    }
    if (vis[pos])
    {
        return dp[pos];
    }
    dp[pos]=max(arr[pos],res(pos-1)+arr[pos]);
    vis[pos]=true;
    return dp[pos];
}
void solve() {
    
    cin>>n;
    arr.resize(n);
    dp.resize(n+1,-1);
    vis.resize(n+1,false);
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
    }
    ll ans = LLONG_MIN;
    for (int i = 0; i < n; i++)
    {
        ans = max(ans, res(i));
    }
    
    cout << ans;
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