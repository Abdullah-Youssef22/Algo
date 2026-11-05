#include <iostream>
#include <vector>
using namespace std;

#define ll long long
ll n, w;
ll solve(int i, ll current_w,vector<ll> &weights, vector<ll> &values,vector<vector<ll>> &memo)
{
    if (i < 0 || current_w == 0)
        return 0;

    if (memo[i][current_w] != -1)
        return memo[i][current_w];

    ll take = 0;

    if (current_w >= weights[i])
        take = values[i] + solve(i - 1, current_w - weights[i],weights, values, memo);

    ll leave = solve(i - 1, current_w, weights, values, memo);

    return memo[i][current_w] = max(take, leave);
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> n >> w;
    vector<ll> weights(n), values(n);
    for (int i = 0; i < n; i++)
    {
        cin >> weights[i] >> values[i];
    }
    vector<vector<ll>> memo(n + 1, vector<ll>(w + 1, -1));
    cout << solve(n-1, w, weights, values, memo);
}