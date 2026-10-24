#include<iostream>
#include<queue>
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


void towerOfHanoi(int n, int source, int destination, int auxiliary) {
    if (n == 1) {
        cout << source << " " << destination << endl;
        return;
    }
    towerOfHanoi(n - 1, source, auxiliary, destination);
    cout << source << " " << destination << endl;
    towerOfHanoi(n - 1, auxiliary, destination, source);
}


int main() {
    int n;
    cin >> n;
    cout << power(2, n) - 1 << endl;
    towerOfHanoi(n, 1, 3, 2);
    return 0;
}