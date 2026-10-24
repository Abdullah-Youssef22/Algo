#include<iostream>
#include<vector>

using namespace std;

#define ll long long

ll n,k;
vector<ll> a,b;

bool can(ll x)
{
    ll needed=0;
    for(ll i=0;i<n;i++)
    {
        ll required = a[i]*x;
        if (required > b[i]) {
            needed += required - b[i];  
            if (needed > k) return false;
        }
    }
    return needed <= k;
}

int main()
{ 
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin>>n>>k;
    a.resize(n);
    b.resize(n);
    for(ll i=0;i<n;i++) cin>>a[i];
    for(ll i=0;i<n;i++) cin>>b[i];
    ll low = 0, high = 2e9 + 1, ans = 0;
    while(low <= high)
    {
        ll mid = low + (high - low) / 2;
        if(can(mid))
        {
            ans = mid;
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }
    cout << ans << "\n";
    return 0;
}