#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
#define ll long long
#define shint short int
#define ull unsigned long long
#define endl '\n'
#define ln '\n'
#define vll vector<ll>
#define v vector
#define p pair
#define MOD 1000000007LL
#define dub double

void fastIO() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
}
int n,m;
v<v<int>> adj;
v<shint> vis;
v<int> road;

bool cycle(int node){
    vis[node] = 1;
    road.push_back(node);
    for (int chaild:adj[node])
    {
        if (vis[chaild]==1)
        {
            auto it = find(road.begin(),road.end(),chaild);
            road.erase(road.begin(),it);
            road.push_back(chaild);
            return true;
        }
        if (vis[chaild]==0)
        {
            if (cycle(chaild))
            {
                return true;
            }
        }
    }
    vis[node]=2;
    road.pop_back();
    return false;

}
void way(){
    for (int i = 1; i <= n; i++)
    {
        if (vis[i]==0)
        {
            if (cycle(i))
            {
                return;
            }
            
        }
        
    }
    
}
void solve() {
    cin>>n>>m;
    adj.resize(n+1);
    vis.resize(n+1,0);
    for (int i = 0; i < m; i++)
    {
        int a,b;
        cin>>a>>b;
        adj[a].push_back(b);
    }
    way();
    if(road.empty())
    {
        cout<<"IMPOSSIBLE";
        return;
    }
    cout<<road.size()<<ln;
    for(int node:road){
        cout<<node<<" ";
    }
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