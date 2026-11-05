#include <iostream>
#include <vector>

using namespace std;

#define ll long long
#define mod 1000000007

int n, m;
ll counter;
vector<int> v;
vector<ll> memo;
ll solve(int i)
{
    if (i > n)
    {
        return 0;
    }

    if (v[i] == 1)
    {
        return 0;
    }

    if (i == n)
    {
        return 1;
    }

    if (memo[i] != -1)
    {
        return memo[i];
    }

    memo[i] = (solve(i + 1) + solve(i + 2)) % mod;
    return memo[i] % mod;
}

int main()
{
    cin >> n >> m;
    v.resize(n + 1, 0);
    memo.resize(n + 1, -1);
    if (m > 0)
    {

        int x;
        cin >> x;
        v[x] = 1;

        for (int i = 1; i < m; i++)
        {
            int y;
            cin >> y;
            v[y] = 1;
        }
    }

    cout << solve(0) % mod;
}