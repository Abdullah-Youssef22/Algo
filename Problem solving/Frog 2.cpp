#include<iostream>
#include<vector>
#include <climits>

using namespace std;

# define ll long long
int n, k;
vector<ll>h;
vector<ll>dp;

ll solve(int i){
    if (i+k >= n-1)
    {
        return abs(h[i]-h[n-1]);
    }

    if (dp[i] != -1)
    {
        return dp[i];
    }
    ll minimum_cost = LLONG_MAX;
    for (int j = 1; j <= k; j++)
    {
        if (i+j < n)
        {
            minimum_cost = min(minimum_cost, abs(h[i]-h[i+j]) + solve(i+j));
        }
    }
    dp[i] = minimum_cost;
    return dp[i];
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin>>n>>k;
    h.resize(n);
    dp.resize(n,-1);
    for (int i = 0; i < n; i++)
    {
        cin>>h[i];
    }
    cout<<solve(0);
}