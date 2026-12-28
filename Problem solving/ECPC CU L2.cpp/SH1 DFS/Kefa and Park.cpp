#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
#define ll long long
#define ull unsigned long long
#define endl '\n'
#define ln '\n'
#define vll vector<ll>

vector<vector<int>> adj;
vector<bool> vis;
vector<int> cats;
vector<int> dp;
int n,m,counter=0;

void fastIO() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
}
bool isLeaf(int node){
    return adj[node].size()==1 && node!=1;
}
int dfs(int node, int cat){
    vis[node]=true;
    if (cat>m)
    {
        return 0;
    }
    
    if(isLeaf(node)){
        return 1;
    }
    for (int sibling : adj[node])
    {
        if (!vis[sibling])
        {
            if (cats[sibling]==0)
            {
                dp[node]+=dfs(sibling,0);
            }
            else{
                dp[node]+=dfs(sibling,cat+cats[sibling]);
            }
        }
    }
    return dp[node];
}
void solve() {
    cin>>n>>m;
    adj.resize(n+1);
    vis.resize(n+1,0);
    cats.resize(n+1);
    dp.resize(n+1,0);
    for (int i = 1; i <= n; i++)
    {
        cin>>cats[i];
    }
    for (int i = 0; i < n-1; i++)
    {
        int x,y;
        cin>>x>>y;
        adj[x].push_back(y);
        adj[y].push_back(x);
    }
    cout<<dfs(1,cats[1]);
}

signed main() {
    fastIO();

    int t = 1;
    // cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}