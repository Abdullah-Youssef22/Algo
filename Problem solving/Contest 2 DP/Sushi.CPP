#include<iostream>
#include<vector>
#include<iomanip>
#define ll long long
using namespace std;
int n;
vector<vector<vector<double>>> dp;
double solve(int a,int b,int c){
    if(a == 0 && b == 0 && c == 0){
        return 0;
    }
    if(dp[a][b][c]!=-1)
    {
        return dp[a][b][c];
    }
    double ans = n;

    if (a > 0)
        ans += a * solve(a-1,b,c);
    
    if (b > 0)
        ans += b * solve(a+1,b-1,c);
    
    if (c > 0)
        ans += c * solve(a,b+1,c-1);
    
    return dp[a][b][c] = ans / (a+b+c);
    
}

int main (){
    cin>>n;
    vector<int>v(3,0);
    dp.assign(n+1, vector<vector<double>>(n+1, vector<double>(n+1, -1.0)));
    for (int i = 0; i < n; i++)
    {
        int x;
        cin>>x;
        v[x-1]++;
    }
    cout << fixed << setprecision(15) << solve(v[0],v[1],v[2]);
}