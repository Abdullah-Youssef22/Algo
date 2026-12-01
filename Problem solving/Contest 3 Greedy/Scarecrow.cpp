#include<iostream>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    int tcase = t;
    while (tcase --)
    {
        int n;
        cin>>n;
        string s;
        cin>>s;
        int count=0;
        for (int i = 0; i < n; i++)
        {
            if (s[i] == '.')
            {
                count++;
                i+=2;
                continue;
            }
            else
            {
                continue;
            }
            
            
        }
        cout<<"Case "<< t-tcase << ": "<<count<<"\n";
    }
    
}