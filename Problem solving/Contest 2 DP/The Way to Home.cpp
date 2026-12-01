#include<iostream>

using namespace std;

int n , d;
string road;
int solve(int i, int moves){
    if (i == n-1)
    {
        return moves;
    }
    
    for (int j = min(n-1,i+d); j >= 0 && j > i; j--)
    {
        if (road[j]=='1')
        {
            return solve(j,moves+1);
        }
    }
    return -1;
}

int main(){
    cin>>n>>d;
    cin>>road;
    cout << solve(0,0);
}