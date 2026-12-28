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

ll n,m;
v<v<p<ll,ll>>> adj;
v<bool> vis;

void solve() {
    cin>>n>>m;
    adj.resize(n+1);
    vis.resize(n+1,0);
    for (int i = 0; i < m; i++)
    {
        ll a,b,w;
        cin>>a>>b>>w;
        adj[a].push_back({b,w});
        adj[a].push_back({b,w});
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