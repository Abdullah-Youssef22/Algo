#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
#define ll long long
#define ull unsigned long long
#define endl '\n'
#define ln '\n'
#define vll vector<ll>
#define MOD 1000000007LL

ll w;
vll items(8);

void fastIO() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
}

void solve() {
    cin>>w;
    ll max=0;
    for (short int i = 0; i < 8; i++)
    {
        cin>>items[i];
        max+=(i+1)*items[i];
    }
    if (max <= w)
    {
        cout<<max;
        return;
    }
    ll diff = max - w;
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