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
#define MOD 1000000007LL

int n;
vll nums(100001,0);
vll dp;

void fastIO() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
}

ll rec(int pos){
    if (pos > n)
    {
        return 0;
    }
    if (pos == n-1)
    {
        return nums[pos];
    }
    if (dp[pos]!=-1)
    {
        return dp[pos];
    }
    dp[pos]=max(rec(pos+1),nums[pos]*pos+rec(pos+2));
    return dp[pos];
}

void solve() {
    cin>>n;
    nums.resize(n+1,0);
    dp.resize(n+1,-1);
    for (int i = 0; i < n; i++)
    {
        int x;
        cin>>x;
        nums[x]++;
    }
    
    cout<<rec(0);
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