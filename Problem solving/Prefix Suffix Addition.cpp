#include<iostream>
#include<algorithm>
#include<vector>
#define ll long long
using namespace std;

int n;
vector<int> target, temp;
vector<vector<ll>> dp;

bool eqal(){
    for (int i = 0; i < n; i++)
        if (target[i] != temp[i])
            return false;

    return true;
}

ll solve(ll x, bool pre){
    if (x == n)
        return 0;

    if (dp[x][pre] != -1)
        return dp[x][pre];

    if (x == 0){
        return dp[x][2] = min(
            1 + solve(1, 0),
            1 + solve(1, 1)
        );
    }

    if (pre){
        if (target[x-1] <= target[x]){
            dp[x][0] = min(
                1 + solve(x+1, 0),
                solve(x+1, 1)
            );
        }
        else{
            dp[x][0] = min(
                1 + solve(x+1, 0),
                1 + solve(x+1, 1)
            );
        }

        return dp[x][0];
    }
    else{
        if (target[x-1] >= target[x]){
            dp[x][1] = min(
                solve(x+1, 0),
                1 + solve(x+1, 1)
            );
        }
        else{
            dp[x][1] = min(
                1 + solve(x+1, 0),
                1 + solve(x+1, 1)
            );
        }

        return dp[x][1];
    }
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;

    target.resize(n);
    temp.assign(n, 0);
    dp.assign(n, vector<ll>(3, -1));

    for (int i = 0; i < n; i++)
        cin >> target[i];

    cout << solve(0, 0) << '\n';
}