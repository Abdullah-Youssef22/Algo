#include<iostream>
#include<vector>
#include<array>
using namespace std;


array<bool, 32> binary_converter(int n)
{
    array<bool, 32> bits; // Initialize an array of size 32 with all bits set to 0
    bits.fill(false);
    unsigned int u = (unsigned int)n;

    for (int i =31; i >= 0 && u > 0; --i)
    {
        bits[i] = u & 1; // Get the least significant bit
        u >>= 1; // Right shift to process the next bit
    }
    return bits;
}
int main()
{
    int n;
    cout << "Enter a number: ";
    cin >> n;

    array<bool, 32> binary = binary_converter(n);
    cout << "Binary representation: ";

    for (bool bit : binary)
    {
        cout << bit;
    }
    cout << endl;
    return 0;
}