#include<iostream>
#include<vector>
#include<array>
using namespace std;


array<bool, 32> decimal_to_binary(int n)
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

int binary_to_decimal(const array<bool, 32>& bits)
{
    unsigned int unsigned_decimal_number = 0;
    for (int i = 31; i >= 0; i--)
    {
        unsigned_decimal_number+=(bits[i]*(1u << (31-i)));
    }
    return unsigned_decimal_number;
}

array<int,11> decimal_to_octal(int n)
{
    array<int,11> octal;
    octal.fill(0);
    unsigned int u = (unsigned int)n;
    for (int i = 0; i < 11&& u>0; i++)
    {
        octal[10-i]=u%8;
        u /= 8;
    }
    return octal;

}

int main()
{
    int x;
    cout<<"enter a number";
    cin>>x;
    array<int,11> octal=decimal_to_octal(x);
    for ( int digit:octal)
    {
        cout<<digit;
    }
    return 0;
}