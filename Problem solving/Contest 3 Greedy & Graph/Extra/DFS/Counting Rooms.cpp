#include<iostream>
#include<vector>

using namespace std;

int n,m;
int counter = 0 ;
vector<vector<char>> grid;
vector<vector<bool>> vis;

void dfs(int x, int y){
    vis[x][y]=true;
    if (grid[x-1][y] == '.' && !vis[x-1][y]) dfs(x-1,y);
    if (grid[x+1][y] == '.' && !vis[x+1][y]) dfs(x+1,y);
    if (grid[x][y+1] == '.' && !vis[x][y+1]) dfs(x,y+1);
    if (grid[x][y-1] == '.' && !vis[x][y-1]) dfs(x,y-1);

}

int solve(){
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= m; j++)
        {
            if (grid[i][j] == '.')
            {
                if (!vis[i][j])
                {
                    counter++;
                    dfs(i,j);
                }
                
                
            }
        }
    }
    return counter;
}

int main(){
    cin>>n>>m;
    grid.resize(n + 2,vector<char>(m+2,'#'));
    vis.resize(n+2,vector<bool>(m+2 , false));
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= m; j++)
        {
            cin>>grid[i][j];
            
            
        }
    }

    cout<<solve();
    
    
}