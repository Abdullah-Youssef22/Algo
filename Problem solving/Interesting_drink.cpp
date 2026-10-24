#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> freq(100001, 0);

    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        freq[x]++;
    }

    for (int i = 1; i < freq.size(); i++) {
        freq[i] += freq[i - 1];
    }

    int q;
    cin >> q;

    while (q--) {
        int x;
        cin >> x;
        if (x >= freq.size()) {
            cout << n << endl;
        } else {
            cout << freq[x] << endl;
        }
    }
}