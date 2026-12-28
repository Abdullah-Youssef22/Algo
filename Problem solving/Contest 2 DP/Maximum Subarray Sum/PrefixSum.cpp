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
vll prefix;

void solve() {
    
    cin>>n;
    arr.resize(n);
    prefix.resize(n+1);
    prefix[0]=0;
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
        prefix [i+1]=arr[i]+prefix[i];
    }
    ll diff=prefix[1];
    ll l=0;
    for (int r = 2; r < n+1; r++)
    {
        if (prefix[r-1]<prefix[l])
        {
            l=r-1;
        }
        diff=max(diff,prefix[r]-prefix[l]);
    }
    
    
    cout << diff;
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