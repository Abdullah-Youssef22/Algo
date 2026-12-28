#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>
using namespace std;
#define ll long long
#define shint short int
#define ull unsigned long long
#define endl '\n'
#define ln '\n'
#define vll vector<ll>
#define MOD 1000000007LL
#define dub double

int n,m;
vector<vll>adj;
vector<bool> vis;

void fastIO() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
}
bool BFS(int node){
    vis[node]=true;
    queue<ll> q;
    q.push(node);
    ll cnt = 0;
    while (!q.empty())
    {
        ll cur=q.front();
        q.pop();
        cnt++;
        for (ll chail : adj[cur])
        {
            if (!vis[chail])
            {
                q.push(chail);
                vis[chail] = true;
            }
            
        }
        
    }
    return cnt == n;
}
void solve() {
    
    cin>>n>>m;
    adj.resize(n+1);
    vis.resize(n+1,false);
    for (int i = 0; i < m; i++)
    {
        int x,y;
        cin>>x>>y;
        adj[x].push_back(y);
        adj[y].push_back(x);
    }
    
    if (m!=n-1)
    {
        cout<<"NO";
        return ;
    }
    if (BFS(1))
    {
        cout<<"YES";
    }
    else
    {
        cout<<"NO";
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