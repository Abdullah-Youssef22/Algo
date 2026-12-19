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
#define dub double

void fastIO() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
}

int n;
vll money , dp;
ll maxSteps=1;
/*
ll rec(ll pos , ll steps){

    int 
    for ( i = 0; i < count; i++)
    {
        
    }
    
    if (pos == n-1 )
    {
        if (money[pos]>=money[pos-1])
        {
            return steps+1;
        }
        
        return steps;
    }
    
    if (money[pos]>=money[pos-1])
    {
        maxSteps=max(maxSteps,steps+rec(pos+1,steps+1));
    }
    else{
        maxSteps=max(maxSteps,steps+rec(pos+1,0));
    }
    return maxSteps;
}
*/
void solve() {
    cin>>n;
    money.resize(n+1.0);
    dp.resize(n+1.-1);
    for (int i = 0; i < n; i++)
    {
        cin>>money[i];
    }
    ll steps = 1;
    for ( int i = 1; i < n; i++)
    {
        if (money[i] < money[i-1]) steps=1;
        else steps ++;
        maxSteps = max(steps , maxSteps);
    }
    
    cout<<maxSteps;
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