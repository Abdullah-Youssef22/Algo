#include<iostream>
#include<vector>
#include<queue>
using namespace std;

// nodes: 0..n-1
pair<vector<int>, vector<int>> nearestSource(const vector<vector<int>>& adj, const vector<int>& sources) {
    int n = adj.size();
    vector<int> dist(n, -1), owner(n, -1);
    queue<int> q;

    for (int s : sources) {          // الفرق الأساسي: كل الـ sources في الأول
        dist[s] = 0;
        owner[s] = s;
        q.push(s);
    }
    while (!q.empty()) {
        int u = q.front(); q.pop();
        for (int v : adj[u]) {
            if (dist[v] != -1) continue;
            dist[v] = dist[u] + 1;
            owner[v] = owner[u];     // ورث المصدر من الأب
            q.push(v);
        }
    }
    return {dist, owner};
}