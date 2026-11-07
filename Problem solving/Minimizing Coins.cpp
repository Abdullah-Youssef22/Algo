#include<iostream>
#include<vector>
#include<algorithm>
#include <climits>
#define ll long long
using namespace std;

vector<int>v,dp;
int n,x;

int solve(int x){
    if (x<0)
    {
        return INT_MAX;
    }
    if (x == 0)
    {
        return 0;
    }
    if (dp[x] != -1)
    {
        return dp[x];
    }
    int temp= solve(x-v[0]);
    if (temp != INT_MAX) {
        temp += 1 ;
    }
    
    for (int i = 1; i < n; i++)
    {
        int res = solve(x-v[i]);

        if (res != INT_MAX) {
            temp = min(temp, 1 + res);
        }
    }
    dp[x] = temp;
    return dp[x];
    
}

int main(){
    
    cin>>n>>x;
    v.resize(n);
    dp.resize(x+1,-1);
    for (int i = 0; i < n; i++)
    {
        cin>>v[i];
    }
    int res = solve(x);
    
    if (res == INT_MAX || res < 0)
    {
        cout<<-1;
    }
    
    else
    {
        cout<<res;
    }
    
}