#include<iostream>
#include<vector>

using namespace std;

# define ll long long
int n;
vector<ll>h;
vector<ll>dp;

ll solve(int i){
    if (i == n-2)
    {
        return abs(h[i]-h[i+1]);
    }
    if (i == n-3)
    {
        return abs(h[i]-h[i+2]);
    }

    if (dp[i] != -1)
    {
        return dp[i];
    }

    dp[i] = min (abs(h[i]-h[i+1])+solve(i+1),abs(h[i]-h[i+2])+solve(i+2));
    return dp[i];
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin>>n;
    h.resize(n);
    dp.resize(n,-1);
    for (int i = 0; i < n; i++)
    {
        cin>>h[i];
    }
    cout<<solve(0);
}