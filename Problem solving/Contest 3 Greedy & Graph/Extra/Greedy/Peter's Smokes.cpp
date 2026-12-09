#include<iostream>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,k;
    while (cin>>n>>k)
    {
        int count = n ;
        int newseg=n/k ,rem = n%k + newseg;
        count += newseg;
        while(rem >= k){
            newseg = rem/k;
            rem = rem % k +newseg;
            count += newseg;
        }
        cout << count << "\n";
    }
    
}