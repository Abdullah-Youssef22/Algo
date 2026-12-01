#include<iostream>
#include<vector>
#include<algorithm>
#define ll long long
using namespace std;

ll solve(const int h,const int w , int hindex,int windex,const vector<vector<int>>&grid,vector<vector<ll>>&dp){
    if (hindex == h-1){
        return grid[hindex][windex];
    }
    if (dp[hindex][windex]!=-1)
    {
        return dp[hindex][windex];
    }
    if (hindex==0)
    {
        for (int i = 0; i < w; i++)
        {
            ll l=0,mid=0,r=0;
            if (i-1>=0)
            {
                l=grid[hindex][i]+solve(h,w,hindex+1,i-1,grid,dp);
            }
            mid=grid[hindex][i]+solve(h,w,hindex+1,i,grid,dp);;
            if (i+1<w)
            {
                r=grid[hindex][i]+solve(h,w,hindex+1,i+1,grid,dp);
            }
            dp[hindex][i]=max(l,max(mid,r));
        }
        
        ll res = 0;
        for (int i = 0; i < w; i++)
        {
            res = max(res,dp[0][i]);
        }
        
        return res;
    }
    else
    {
        ll l=0,mid=0,r=0;
        if (windex-1>=0)
        {
            l=grid[hindex][windex]+solve(h,w,hindex+1,windex-1,grid,dp);
        }
        mid=grid[hindex][windex]+solve(h,w,hindex+1,windex,grid,dp);;
        if (windex+1<w)
        {
            r=grid[hindex][windex]+solve(h,w,hindex+1,windex+1,grid,dp);
        }
        dp[hindex][windex]=max(l,max(mid,r));
    }
    
    return dp[hindex][windex];
}

int main(){
    int t;
    cin>>t;
    while (t--){
        int h,w;
        cin>>h>>w;
        vector<vector<int>>grid(h,vector<int>(w));
        vector<vector<ll>>dp(h+1,vector<ll>(w+1,-1));
        for (int i = 0; i < h; i++)
        {
            for (int j = 0; j < w; j++)
            {
                cin>>grid[i][j];
            }
            
        }
        cout<<solve(h,w,0,0,grid,dp)<<"\n";
    }
}