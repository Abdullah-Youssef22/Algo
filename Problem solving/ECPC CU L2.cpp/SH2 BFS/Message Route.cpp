#include <iostream>
#include <vector>
#include <algorithm>
#include <queue>
#include <stack>
using namespace std;
#define ll long long
#define shint short int
#define ull unsigned long long
#define endl '\n'
#define ln '\n'
#define vll vector<ll>
#define MOD 1000000007LL
#define dub double

void fastIO() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
}

int n,m;
vector<vll> adj;
vll dist,parent; 
vector<bool> vis;


void BFS(int node){
    vis[node]=true;
    dist[node]=1;
    queue<ll> q;
    q.push(node);
    while (!q.empty())
    {
        ll cur=q.front();
        q.pop();
        for (ll chail : adj[cur])
        {
            if (!vis[chail])
            {
                q.push(chail);
                vis[chail] = true;
                dist[chail] = dist[cur]+1;
                parent[chail] = cur;
                if (chail == n)
                {
                    return ;
                }
                
            }
            
        }
        
    }
}

void solve() {
    
    cin>>n>>m;
    adj.resize(n+1);
    dist.resize(n+1,-1);
    parent.resize(n+1,-1);
    vis.resize(n+1,false);
    for (int i = 0; i < m; i++)
    {
        int x,y;
        cin>>x>>y;
        adj[y].push_back(x);
        adj[x].push_back(y);
    }
    BFS(1);
    if (!vis[n])
    {
        cout<<"IMPOSSIBLE";
        return ;
    }
    cout<<dist[n]<<ln;
    int node=n;
    stack<int> st;
    while (node!=-1)
    {
        st.push(node);
        node=parent[node];
    }
    while (!st.empty())
    {
        cout<<st.top()<<" ";
        st.pop();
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