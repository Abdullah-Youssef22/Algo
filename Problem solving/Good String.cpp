#include<iostream>
using namespace std;

int solve(int l, int r,char c,string &s)
{
    if (r - l == 1) {
        if(s[l] == c) return 0;
        else return 1;
    }
    int mid = (l + r) / 2;
    int costLeft = 0;
    for(int i = l; i < mid; i++) {
        if(s[i] != c) costLeft++;
    }
    int total1 = costLeft + solve(mid, r, c + 1, s);
    int costRight = 0;
    for(int i = mid; i < r; i++) {
        if(s[i] != c) costRight++;
    }
    int total2 = costRight + solve(l, mid, c + 1, s);
    return min(total1, total2);
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;
        string s;
        cin >> s;
        cout << solve(0, n, 'a', s) << "\n";
    }
    
    return 0;
}