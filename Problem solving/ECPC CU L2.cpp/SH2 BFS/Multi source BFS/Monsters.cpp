#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>
#include <climits>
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
v<v<char>> parentDir;
p<int,int> start;
v<v<char>> grid;
v<v<int>> monsterDist,myDist;
queue<p<int,int>> q;
string dir = "DURL",path="";
int dx[] = {1, -1, 0, 0}, dy[] = {0, 0, 1, -1};

bool inside(int a, int b) {
    return a >= 0 && a < n && b >= 0 && b < m && grid[a][b] != '#';
}

void calcMonstersDist(){
    while (!q.empty())
    {
        int x = q.front().first;
        int y = q.front().second;
        q.pop();//
        for (int i = 0; i < 4; i++)
        {
            int a=x+dx[i];
            int b=y+dy[i];
            if (!inside(a,b) || monsterDist[a][b]!=-1 )continue;
            monsterDist[a][b] = monsterDist[x][y]+1;
            q.push({a,b});
        }
        
    }
    
}
void BFS(){
    calcMonstersDist();
    while (!q.empty()) {
        q.pop();
    }
    q.push(start);
    
    while(!q.empty()){
        int x = q.front().first;
        int y = q.front().second;
        q.pop();
        if ( x==0 || x== n-1 || y==0 || y==m-1 )
            {
                while(x != start.first || y != start.second){
                    char c = parentDir[x][y];
                    path+=c;
                    int t = dir.find(c);
                    x -= dx[t];
                    y -= dy[t];
                }
                reverse(path.begin(), path.end());
                cout << "YES\n" << path.size() << '\n' << path << '\n';
                return;
            }
        for (int i = 0; i < 4; i++)
        {
            int a=x+dx[i],b=y+dy[i];
            if (!inside(a,b) ||( monsterDist[a][b]<= myDist[x][y]+1 && monsterDist[a][b]!=-1) ||  myDist[a][b] != -1) continue;
            myDist[a][b]=myDist[x][y]+1;
            parentDir[a][b] = dir[i];
            q.push({a,b});
        }
        
    }
    cout << "NO\n";
}
void solve() {
    cin>>n>>m;
    grid.resize(n,v<char>(m));
    parentDir.resize(n,v<char>(m));
    monsterDist.resize(n,v<int>(m,-1));
    myDist.resize(n,v<int>(m,-1));
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cin>>grid[i][j];
            if (grid[i][j] == 'A')
            {
                start={i,j};
                myDist[i][j]=0;
            }
            else if (grid[i][j]=='M')
            {
                monsterDist[i][j]=0;
                q.push({i,j});
            }
            
        }
        
    }
    BFS();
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