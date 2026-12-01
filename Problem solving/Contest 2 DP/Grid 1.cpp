#include<iostream>
#include<vector>
#define ll long long
using namespace std;

int h,w;
vector<vector<char>>grid;
vector<vector<int>> dp;
ll solve(int a, int b){
    if ( a == h-1 && b == w-1)
    {
        return 1;
    }
    if (a >= h || b >= w)
    {
        return 0 ;
    }
    
    if (grid[a][b] == '#')
    {
        return 0;
    }
    
    if (dp[a][b] != -1)
    {
        return dp[a][b];    
    }
    int r=solve(a+1,b);
    int d=solve(a,b+1);
    
    dp[a][b] = (r + d) % 1000000007;
    return dp[a][b];
    
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin>>h>>w;
    grid.resize(h, vector<char>(w));
    dp.resize(h, vector<int>(w, -1));
    for (int i = 0; i < h; i++)
    {
        for (int j = 0; j < w; j++)
        {
            cin>>grid[i][j];
        }
        
    }
    cout<<solve(0,0);
    
}