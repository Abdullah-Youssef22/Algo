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


void solve() {
    int n;
    cin>>n;
    ll cur,ans,x;
    cin>>cur;
    ans=cur;
    for (int i = 1; i < n; i++)
    {
        cin>>x;
        cur=max(x,cur+x);
        ans=max(ans,cur);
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