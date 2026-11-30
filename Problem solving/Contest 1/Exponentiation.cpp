#include<iostream>

using namespace std;

#define ll long long
const ll MOD = 1000000007;

ll power(ll a, ll b)
{
    if (b == 0)return 1;
    a %= MOD;
    ll temp = power(a, b / 2);
    ll result = (temp * temp) % MOD;
    if (b % 2 == 1) result = (result * a) % MOD;
    return result;
}
int main()
{
    int n ;
    cin>>n;
    while(n--)
    {
        ll a,b;
        cin>>a>>b;
        cout<<power(a,b)<<"\n";
    }
    return 0;
}