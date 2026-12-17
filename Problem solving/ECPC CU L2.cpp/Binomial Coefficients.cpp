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

void fastIO() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
}

vll dpFact(10000001,1);
vector<bool> calced(10000001,0);
ll maxFact = 0;


ll fastPower(ll base, ll power) {
    ll ans = 1;

    while (power > 0) {

        if (power % 2 == 1) {
            ans = (ans * base) % MOD;
        }

        base = (base * base) % MOD;
        power /= 2;
    }

    return ans;
}

ll modInverse(ll x) {
    return fastPower(x, MOD - 2);;
}


ll factorial(ll num) {
    for (ll i = maxFact + 1; i <= num; ++i) {
        dpFact[i] = (dpFact[i - 1] * i) % MOD;
    }
    maxFact = max(maxFact, num);
    return dpFact[num];
}

ll calc(ll a,ll b){
    ll denominator = (factorial(b) * factorial(a-b)) % MOD;
    return (factorial(a) * modInverse(denominator)) % MOD;
}

void solve() {
    ll a ,b;
    cin>>a>>b;

    cout << calc(a,b)<<ln;
}

signed main() {
    fastIO();

    int t = 1;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}