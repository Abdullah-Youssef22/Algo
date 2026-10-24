#include<iostream>
using namespace std;
#define ll long long
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--)
    {
        ll k,x;
        cin>>k>>x;
        ll total_all = k * k; 
        if (x > total_all) {
            cout << 2 * k - 1 << "\n";
            continue;
        }
        ll total_asc = k * (k + 1) / 2; 
        if (x<=total_asc)
        {
            ll l = 1, r = k, ans = k;
            while (l <= r)
            {
                ll mid = l + (r-l) / 2;
                if (mid * (mid +1)/2 >=x)
                {
                    ans = mid;
                    r = mid - 1;
                }
                else
                {
                    l = mid + 1;
                }
            }
            cout << ans << "\n";
        }
        else 
        {
            ll rem = x - total_asc;
            ll l = 1, r = k - 1, ans = k-1;
            while(l <= r)
            {
                ll mid = l + (r - l)/2;
                ll sumDown = mid * (2 * k - mid -1) / 2;
                if (sumDown >= rem)
                {
                    ans = mid;
                    r = mid -1;
                }
                else {
                    l = mid + 1;
                }
            }
            cout << k + ans << "\n";
        }
    }
    return 0;
}