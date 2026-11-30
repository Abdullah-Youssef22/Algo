#include<iostream>
#include<vector>
#include <algorithm>
using namespace std;
#define ll long long 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin>>n;
    vector<ll>v(n,0);
    vector<ll> prefix(n+1);
    vector<ll> sortedPrefix(n+1);
    for (int i = 0; i < n; i++)
    {
        cin>>v[i];
        prefix[i+1]=prefix[i]+v[i];
    }
    sort(v.begin(),v.end());
    for (int i = 0; i < n; i++)
    {
        sortedPrefix[i+1]=sortedPrefix[i]+v[i];
    }
    int m;
    cin>>m;
    for (int i = 0; i < m; i++)
    {
        int type,l,r;
        cin>>type>>l>>r;
        if  
    }
    
}