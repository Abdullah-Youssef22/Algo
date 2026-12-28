#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int n, m;
vector<vector<int>> adj;
vector<bool> vis;

vector<int> road;

bool dfs(int node, int parent)
{
    vis[node] = true;
    road.push_back(node);
    for (int sibling : adj[node])
    {
        if (sibling == parent)
        {
            continue;
        }
        if (vis[sibling])
        {
            auto it = find(road.begin(), road.end(), sibling);
            road.erase(road.begin(), it);
            road.push_back(sibling);
            return true;
        }

        if (!vis[sibling])
        {
            if (dfs(sibling, node))
                return true;
        }
    }
    road.pop_back();
    return false;
}
void solve()
{
    for (int i = 1; i <= n; i++)
    {
        if (!vis[i])
        {
            if (dfs(i, 0))
                return;
        }
    }
}

int main()
{

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> m;
    adj.resize(n + 1);
    vis.resize(n + 1, 0);
    for (int i = 1; i <= m; i++)
    {
        int x, y;
        cin >> x >> y;
        adj[x].push_back(y);
        adj[y].push_back(x);
    }
    solve();
    if (road.empty())
    {
        cout << "IMPOSSIBLE\n";
    }
    else
    {
        cout << road.size() << '\n';

        for (int node : road)
            cout << node << ' ';

        cout << '\n';
    }
}