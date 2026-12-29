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
int a,b,c;
v<bool>dp,vis;

bool res(int h){
    if (h<0)
    {
        return false;
    }
    if (h==0)
    {
        return true;
    }
    if (vis[h])
    {
        return dp[h];
    }
    vis[h] = true;
    dp[h]= res(h-a) || res(h-b);
    return dp[h];
}
void solve() {
    cin>>a>>b>>c;
    dp.resize(c+1,0);
    vis.resize(c+1,0);
    if (res(c))
    {
        cout<<"Yes";
    }
    else
    {
        cout<<"No";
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