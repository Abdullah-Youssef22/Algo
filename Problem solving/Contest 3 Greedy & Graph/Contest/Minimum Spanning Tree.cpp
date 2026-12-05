#include <iostream>
#include <vector>
#include <queue>
#include <stack>
#include <climits>
#include <algorithm>

using namespace std;

vector<int> parent;

int find(int x){
    if (parent[x]==x)
    {
        return x;
    }
    return parent[x]= find(parent[x]);
}
void unite(int a, int b){
    a = find(a);
    b = find(b);
    if (a!=b)
    {
        parent[a]=b;
    }
    
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;

    parent.resize(n);
    for (int i = 0; i < n; i++)
        parent[i] = i;

    vector<pair<int,pair<int,int>>> v(m );
    int cost = 0;
    for (int i = 0; i < m; i++)
    {
        int a, b,x;
        cin >> a >> b >> x;
        v[i] = {x, {a, b}};
    }
    sort(v.begin(),v.end());
    for (int i = 0; i < m; i++)
    {
        int fristNode = v[i].second.first;
        int secondNode = v[i].second.second;
        if (find(fristNode) != find(secondNode))
        {
            unite(fristNode , secondNode);
            cost += v[i].first;
        }
        
    }
    cout<<cost<<"\n";
}