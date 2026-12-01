#include<iostream>
#include<vector>
#include<cmath>
#include <climits>

using namespace std;
vector<int> dp;
int solve(int n){
    if (n==0)
    {
        return 0;
    }
    if (dp[n]!=-1)
    {
        return dp[n];
    }
    
    int digits = log10(n) + 1;
    vector<int>v;
    int temp = n ;
    while (temp>0)
    {
        v.push_back(temp % 10);
        temp /=10;
    }

    int value=INT_MAX;
    for (int i = 0; i < v.size(); i++)
    {
        if (v[i]!=0)
        {
            value=min(value,solve(n-v[i]));
            
        }
    }
    dp[n]=1+value;
    
    return dp[n];
}

int main(){
    int n;
    cin>>n;
    dp.resize(n+1,-1);
    cout<<solve(n);
}