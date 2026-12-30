#include <iostream>
#include <vector>
#include <algorithm>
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

int n;
v<v<int>> adj;
string s;
int counter;
p<int,int> DFS(int node){
    int b=0,w=0;
    if (s[node-1]=='B')b++;
    else w++;
    for ( int chaild : adj[node])
    {
        p<int,int> sub=DFS(chaild);
        b+=sub.first;
        w+=sub.second;
    }
    if (b==w)counter++;
    return{b,w};
    
}

void solve() {
    cin>>n;
    adj.clear();
    adj.resize(n+1);
    counter=0;
    for (int i = 2; i < n+1; i++)
    {
        int x;
        cin>>x;
        adj[x].push_back(i);
    }
    cin>>s;
    DFS(1);
    cout<<counter<<ln;
}

signed main() {
    fastIO();

    int t = 1;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}