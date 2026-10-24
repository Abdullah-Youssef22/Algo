#include<iostream>
#include<vector>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin>>n;
    vector<int> v(0);
    int cont=0;
    for (int i = 0; i < n; i++)
    {
        int a;
        cin>>a;
        v.resize(v.size() + a); 
        int temp = cont ;
        for ( int j =temp ; j < temp + a; j++)
        {
            v[j]=i+1;
            cont++;
        }
    }
    int m;
    cin>>m;
    vector<int> ans;
    for (int i = 0; i < m; i++)
    {
        int x;
        cin>>x;
        ans.push_back(v[x-1]);
    }
    for (int i = 0; i < m; i++)
    {
        cout << ans[i] <<"\n";
    }
}