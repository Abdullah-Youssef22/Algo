#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;
string s,t;
vector<vector<int>>dp;
int solve(int a,int b ){
    if (a == s.size() || b == t.size())
    {
        return 0;
    }
    if (dp[a][b] != -1)
    {
        return dp[a][b];
    }

    if (s[a] == t[b])
    {
        dp[a][b] = 1+solve(a+1,b+1);
    }
    else
    {
        dp[a][b] = max(solve(a+1,b),solve(a , b+1));
        
    }
    return dp[a][b];
}

void print(int a,int b){
    if (a == s.size() || b == t.size())
    {
        return ;
    }
    int ret = dp[a][b];
    if (s[a]==t[b])
    {
        if (ret == 1+solve(a+1,b+1))
        {
            cout<<s[a];
            print(a+1,b+1);
            return;
        }
    }
    else
    {
        if (ret == solve(a+1,b))
        {
            print(a+1,b);
            return ;
        }
        if (ret == solve(a,b+1))
        {
            print(a,b+1);
            return ;
        }
        
    }
    
    
    
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin>>s>>t;
    dp.resize(s.size(),vector<int>(t.size(),-1));
    solve(0,0);
    print(0,0);
}