#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>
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

ll n,m;
vector<vll> adj;
vll dist,parent; 
vector<bool> vis;


ll BFS(ll node){
    vis[node]=true;
    dist[node]=0;
    queue<ll> q;
    q.push(node);
    while (!q.empty())
    {
        ll cur=q.front();
        if (cur==m)
        {
            return dist[m];
        }
        
        q.pop();
        if ( cur > 1 && !vis[cur-1]  )
        {
            q.push (cur-1);
            vis[cur-1] = true;
            dist[cur-1]=dist[cur]+1;
        }
        if (cur < m && !vis[cur*2])
        {
            vis[cur * 2] = true;
            q.push(cur*2);
            dist[cur*2]=dist[cur]+1;
        }
        
        
    }
        
    return -1;
}

void solve() {
    
    cin>>n>>m;
    ll limit = max(n, 2 * m);
    dist.resize(limit+1,-1);
    vis.resize(limit+1,false);
    cout<<BFS(n);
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