#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>
using namespace std;

#define ll long long

int n, W;
vector<ll> weight, value;
vector<ll> dp;

void fastIO() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
}

void solve() {
    cin >> n >> W;

    weight.resize(n);
    value.resize(n);

    int sum = 0;

    for (int i = 0; i < n; i++) {
        cin >> weight[i] >> value[i];
        sum += value[i];
    }

    // dp[v] = Minimum weight needed to achieve value v
    dp.resize(sum + 1, LLONG_MAX);

    dp[0] = 0;

    for (int i = 0; i < n; i++) {

        for (int v = sum; v >= value[i]; v--) {

            if (dp[v - value[i]] != LLONG_MAX) {

                dp[v] = min(dp[v],
                            dp[v - value[i]] + weight[i]);
            }
        }
    }

    ll ans = 0;

    for (int v = 0; v <= sum; v++) {
        if (dp[v] <= W) {
            ans = v;
        }
    }

    cout << ans << endl;
}

signed main() {
    fastIO();

    int t = 1;

    while (t--) {
        solve();
    }

    return 0;
}