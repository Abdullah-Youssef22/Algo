#include<iostream>
#include<vector>

using namespace std;

int n,m;
vector<vector<int>> adj;
vector<int> vis;
vector<bool> group;

void dfs(int node,bool g){
    vis[node]=true;
    group[node]= g;
    for ( int frind : adj[node])
    {
        if (! vis[frind])
        {
            dfs(frind, !g );
        }
        
    }
    
}

bool possible(){
    for (int i = 1; i <= n; i++)
    {
        if (!vis[i])
        {
            dfs(i,0);
        }
        
    }
    for (int i = 1; i <= n; i++)
    {
        for ( int frind : adj[i])
        {
            if (group[i] == group [frind])
            {
                return false;
            }
            
        }
    }
    return true;
}

int main(){
    cin>>n>>m;
    adj.resize(n+1);
    vis.resize(n+1,0);
    group.resize(n+1,0);
    for (int i = 0; i < m; i++)
    {
        int x,y;
        cin>>x>>y;
        adj[x].push_back(y);
        adj[y].push_back(x);
    }

    if(!possible()){
        cout<<"IMPOSSIBLE";
    }
    else
    {
        for (int i = 1; i <= n; i++)
        {
            cout<<group[i]+1<<" ";
        }
    }
    
    
}