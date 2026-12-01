#include<iostream>

using namespace std;

string pattern(int n){
    if(n<1)return "";
    if(n==1)return "A";
    string s=pattern(n-1);
    return s+char('A'+n-1)+s;
}

int main()
{
    int n;
    cin>>n;
    cout<<pattern(n);
    return 0;
}