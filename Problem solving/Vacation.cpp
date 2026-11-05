#include<iostream>
#include<vector>
using namespace std;

#define ll long long

int n;
vector<vector<int>>v;
vector<vector<ll>>memo;

ll solve(int i , int prev){
    if (i==n)
    {
        return 0;
    }
    if (memo[i][prev]!=-1)
    {
        return memo[i][prev];
    }
    for (int j = 1; j < 4; j++)
    {
        if (j!=prev)
        {
            memo[i][prev]=max(memo[i][prev],v[i][j]+solve(i+1,j));
        }
        
    }
    return memo[i][prev];
    
    
}
int main(){
    cin>>n;
    v.resize(n,vector<int>(3));
    memo.resize(n+1,vector<ll>(4,-1));
    for (int i = 0; i < n; i++)
    {

        for (int j = 1; j < 4; j++)
        {
            cin>>v[i][j];
        }
        
    }
    
    cout<<solve(0,0);
}