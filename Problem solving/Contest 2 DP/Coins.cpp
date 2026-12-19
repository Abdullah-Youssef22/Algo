#include <iostream>
#include <vector>
#include <algorithm>
#include <iomanip>
using namespace std;
#define ll long long
#define shint short int
#define ull unsigned long long
#define endl '\n'
#define ln '\n'
#define vll vector<ll>
#define MOD 1000000007LL
#define dub double
#define vdub vector<double>

int n;
vdub prob;
vector<vector<double>> dp;

void fastIO() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
}

dub rec(int ind, int heads){
    if (heads + (n - ind) <= n / 2){
        return 0;
    }
    if (ind >= n )
    {
        return 1;
    }
    if (dp[ind][heads] != -1)
    {
        return dp[ind][heads];
    }
    dp[ind][heads] = ((1-prob[ind])*rec(ind+1,heads))+(prob[ind]*rec(ind+1,heads+1));
    return dp[ind][heads];
}

void solve() {
    cin>>n;
    prob.resize(n);
    dp.resize(n+1,vector<double>(n+1,-1));
    for (int i = 0; i < n; i++)
    {
        cin>>prob[i];
    }
    cout << fixed << setprecision(15) << rec(0,0);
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