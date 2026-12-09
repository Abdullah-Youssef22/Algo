#include<iostream>
#include<vector>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while (t--)
    {

        int n ;
        cin>>n;
        int maxFreq=0;
        vector<int> freq(n+1,0);
        for (int i = 0; i < n; i++)
        {
            int x;
            cin>>x;
            freq[x]++;
            maxFreq = max(maxFreq , freq[x] );
        }
        cout<<n-maxFreq<<"\n";
    }
    
    
}