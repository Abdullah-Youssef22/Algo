#include<iostream>
#include<bitset>
using namespace std;
int main()
{
    int n;
    cout<<"Enter a number: ";
    cin>>n;
    cout<<"Binary representation of "<<n<<" is: "<<bitset<8>(n)<<endl;
    return 0;
}