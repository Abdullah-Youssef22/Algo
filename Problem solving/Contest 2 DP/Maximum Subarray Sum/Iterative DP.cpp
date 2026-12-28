#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>
using namespace std;
#define ll long long
#define vll vector<ll>

void fastIO() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
}
int n;
vll arr;
vll dp;

void solve() {
    
    cin>>n;
    arr.resize(n);
    dp.resize(n+1,-1);
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
    }
    dp[0]=arr[0];
    ll ans = arr[0];
    for (int i = 1; i < n; i++)
    {
        dp[i]=max(arr[i],dp[i-1]+arr[i]);
        ans = max(ans, dp[i]);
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