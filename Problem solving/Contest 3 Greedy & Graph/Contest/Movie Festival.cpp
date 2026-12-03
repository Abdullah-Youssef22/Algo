#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<pair<int,int>> d(n);

    for (int i = 0; i < n; i++) {
        cin >> d[i].second >> d[i].first;
    }

    sort(d.begin(), d.end());

    int counter = 0;
    int start = 0;

    for (int i = 0; i < n; i++) {
        if (d[i].second >= start) {
            counter++;
            start = d[i].first;
        }
    }

    cout << counter;
}