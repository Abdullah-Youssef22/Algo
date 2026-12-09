#include <iostream>
#include <vector>
#include<queue>

using namespace std;
int n;

vector<int> parent;
vector<int> childZeros;
vector<int> childOnes;
vector<int> dsu;

int find(int x){
    if (dsu[x] == x)
    {
        return x;
    }
    return dsu[x] = find(dsu[x]);
}

struct Item 
{
    int z,o,id;
};

bool cmp(const Item& a, const Item& b) { return a.o * b.z > b.o * a.z; }


int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;
    parent.resize(n+1);
    childZeros.resize(n+1);
    childOnes.resize(n+1);
    dsu.resize(n+1);

    vector<vector<int>> adj(n + 1);
    for (int i = 2; i <= n; i++)
    {
        cin >> parent[i];
    }
    vector<int> v(n + 1);
        priority_queue<Item, vector<Item>, bool(*)(const Item&, const Item&)> pq(cmp);

    for (int i = 1; i <= n; i++)
    {
        int v;
        childZeros[i] = (v == 0);
        childOnes[i] = (v == 0);      
        dsu[i] = i;
        pq.push({childZeros[i], childOnes[i], i});
    }

    
}