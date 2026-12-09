#include<iostream>
#include<vector>

using namespace std;

int n,m;
vector<vector<int>> adj;
vector<int> vis;

void dfs(int node){
    vis[node]=true;
    for ( int chaild : adj[node])
    {
        if (! vis[chaild])
        {
            dfs(chaild);
        }
        
    }
    
}

bool connected(){
    dfs(1);
    for (int i = 1; i <= n; i++)
    {
        if (!vis[i])
        {
            return false;
        }
        
    }
    return true;
}

int main(){
    cin>>n>>m;
    if (m!=n-1)
    {
        cout<<"NO";
        return 0;
    }
    adj.resize(n+1);
    vis.resize(n+1,0);
    for (int i = 0; i < m; i++)
    {
        int x,y;
        cin>>x>>y;
        adj[x].push_back(y);
        adj[y].push_back(x);
    }

    if(connected()){
        cout<<"YES";
    }
    else
    {
        cout<<"NO";
    }
    
    
}