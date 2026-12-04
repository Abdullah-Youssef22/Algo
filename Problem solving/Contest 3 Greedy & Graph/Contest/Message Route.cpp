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
    vector<vector<int>> v(n + 1);
    for (int i = 0; i < m; i++)
    {
        int a, b;
        cin >> a >> b;
        v[a].push_back(b);
        v[b].push_back(a);
    }
    vector<pair<int, int>> shortest(n + 1, {INT_MAX, -1});
    shortest[1].first = 1;
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
    pq.push({1 , 1});
    while (!pq.empty())
    {
        int numOfComps = pq.top().first;
        int currNode = pq.top().second;
        pq.pop();
        if (numOfComps > shortest[currNode].first){
            continue;
        }
        
        if (currNode==n)
        {
            break;
        }
        

        for (int adjNode : v[currNode])
        {
            if (numOfComps + 1 < shortest[adjNode].first){
                shortest[adjNode] = make_pair(numOfComps + 1, currNode);
                pq.push(make_pair(numOfComps + 1, adjNode));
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
            cout<<"IMPOSSIBLE";
            return 0;
        }
        route.push(ind);
        ind = shortest[ind].second;
        
    }
    cout<<route.size()<<"\n";

    while (!route.empty())
    {
        cout<<route.top()<<" ";
        route.pop();
    }
    
    
}