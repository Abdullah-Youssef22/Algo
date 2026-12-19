#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>
using namespace std;
#define ll long long
#define shint short int
#define ull unsigned long long
#define endl '\n'
#define ln '\n'
#define vll vector<ll>
#define MOD 1000000007LL

int n;
vll dp;
vll pows6;
vll pows9;
void fastIO() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
}

void clac_pows(){
    pows6.resize(7);
    pows9.resize(6);
    pows6[0]=6;
    pows9[0]=9;
    for (shint i = 1; i < 7; i++)
    {
        pows6[i]=pows6[i-1]*6;
        if (i < 6)pows9[i]=pows9[i-1]*9;
    }
    
}

ll rec(int w){
    if (w>n)
    {
        return 200000 ;
    }
    if (w==n)
    {
        return 0;
    }
    
    if (dp[w]!=-1)
    {
        return dp[w];
    }
    
    dp[w]=1+rec(w+1);
    for (int i = 0; i < 7; i++)
    {
        dp[w]= min(dp[w],1+rec(w+pows6[i]));
    }
    for (int i = 0; i < 6; i++)
    {
        dp[w]= min(dp[w],1+rec(w+pows9[i]));
    }
    return dp[w];
}

void solve() {
    cin>>n;
    dp.resize(n+1,-1);
    clac_pows();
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