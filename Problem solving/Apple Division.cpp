#include<iostream>
#include<vector>
#include<cstdlib> 
using namespace std;

#define ll long long

int n;
vector<ll> a;

ll mindiff(int x, ll lSum, ll rSum)
{
    if (x == 0) {
        return llabs(lSum - rSum);
    }
    ll putLeft = mindiff(x - 1, lSum + a[x - 1], rSum);
    if (putLeft == 0) return 0; 
    ll putRight = mindiff(x - 1, lSum, rSum + a[x - 1]);
    return min(putLeft, putRight);
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    cin >> n;
    a.resize(n);
    for(int i = 0; i < n; i++) cin >> a[i];
    
    cout << mindiff(n, 0, 0) << "\n";
    
    return 0;
}