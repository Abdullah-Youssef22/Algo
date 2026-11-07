#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
#define ll long long
const ll mod = 1000000007LL;
int n;
vector<ll>dp;
ll solve(int n){
    if (n<0)
    {
        return 0;
    }
    
    if (n == 0)
    {
        return 1;
    }
    if (dp[n]!=-1)
    {
        return dp[n];
    }
    dp[n]=(solve(n-1)+solve(n-2)+solve(n-3)+solve(n-4)+solve(n-5)+solve(n-6)) % mod;
    return dp[n];
}
int main(){
    cin>>n;
    dp.resize(n+1,-1);
    cout<<solve(n);
}