#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;
int a,b,c;
vector<int>dp;
int solve(int n ){

    if (n==0)
    {
        return 0;
    }

    if (n<0)
    {
        return INT_MIN;
    }

    if (dp[n] != -1)
    {
        return dp[n];
    }
    
    dp[n] = max(1+solve(n-a),max(1+solve(n-b),1+solve(n-c)));
    return dp[n];
    
}

int main(){
    int n;
    cin>>n>>a>>b>>c;
    dp.resize(n+1,-1);
    cout<<solve(n);
}