#include<iostream>
using namespace std;

#define ll long long


bool is_valid(ll num, ll target, ll divisor)
{
    ll count = 0;
    while (num > 0)
    {
        count += num;
        num /= divisor;
        if (count >= target) return true;
    }
    return count >= target;
}

ll binary_search(ll low, ll high, ll divisor, ll target)
{
    ll ans = high;
    while (low <= high)
    {
        ll mid = low + (high - low) / 2;
        if (is_valid(mid, target, divisor))
        {
            ans = mid;
            high = mid - 1;
        }
        else
        {
            low = mid + 1;
        }
    }
    return ans;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr); 

    ll n, k;
    cin >> n >> k;
    cout << binary_search(0, n, k, n) << "\n";
}