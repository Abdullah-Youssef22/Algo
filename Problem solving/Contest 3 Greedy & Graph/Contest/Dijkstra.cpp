#include <iostream>
#include <vector>
#include <queue>
#include <stack>
#include <climits>
#define ll long long
using namespace std;

int main()
{
    int n, m;
    cin >> n >> m;
    vector<vector<pair<int, int>>> v(n + 1);
    for (int i = 0; i < m; i++)
    {
        int a, b, w;
        cin >> a >> b >> w;
        v[a].push_back(make_pair(b, w));
        v[b].push_back(make_pair(a, w));
    }
    vector<pair<ll, int>> shortest(n + 1, {LLONG_MAX, -1});
    shortest[1].first = 0;
    priority_queue<pair<ll, int>, vector<pair<ll, int>>, greater<pair<ll, int>>> pq;
    pq.push({0, 1});
    while (!pq.empty())
    {
        auto [currNodeDist, currNode] = pq.top();
        pq.pop();
        if (currNodeDist > shortest[currNode].first){
            continue;
        }
        
        if (currNode==n)
        {
            break;
        }
        

        for (auto [adjNode, distToAdj] : v[currNode])
        {
            if (currNodeDist + distToAdj < shortest[adjNode].first){
                shortest[adjNode] = make_pair(currNodeDist + distToAdj, currNode);
                pq.push(make_pair(currNodeDist + distToAdj, adjNode));
            }
        }
    }
    stack<int> route;
    int ind=n;
    while (true )
    {

        if (ind == 1)
        {
            route.push(ind);
            break;
        }
        if (shortest[ind].second == -1)
        {
            cout<<-1;
            return 0;
        }
        route.push(ind);
        ind = shortest[ind].second;
        
    }

    while (!route.empty())
    {
        cout<<route.top()<<" ";
        route.pop();
    }
    
    
}