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

void solve() {
    ll n,m;
    cin>>n>>m;
    cout<<(n*m)%MOD;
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