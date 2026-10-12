#include<iostream>
#include<vector>
#include<array>
#include<cmath>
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

array<int,11> binary_to_octal(const array<bool, 32>& bits)
{
    array<int,11> octal;
    octal.fill(0);
    octal[0]=(bits[0]*2)+(bits[1]);
    int j =2;
    for (int i = 1; i < 11; i++)
    {
        octal[i]+=(4*bits[j]);
        j++;
        octal[i]+=(2*bits[j]);
        j++;
        octal[i]+=(1*bits[j]);
        j++;
    }
    return octal;
}

int octal_to_decimal(array<int,11>& octal)
{
    unsigned int unsigned_decimal_number = 0;
    for (int i = 0; i < 11; i++)
    {
        unsigned_decimal_number+=(octal[i]*((int)pow(8,10-i)));
    }
    return unsigned_decimal_number;
}

int main()
{
    int x;
    cout<<"enter a number: ";
    cin>>x;
    array<int,11> octal_from_decimal=decimal_to_octal(x);
    cout<<"octal_from_decimal\n";
    for ( int digit:octal_from_decimal)
    {
        cout<<digit;
    }
    cout<<"\n";
    array<bool, 32> binary=decimal_to_binary(x);
    cout<<"binary_from_decimal\n";
    for ( int digit:binary)
    {
        cout<<digit;
    }
    cout<<"\n";
    array<int,11> octal_from_binary=binary_to_octal(binary);
    cout<<"octal_from_binary\n";
    for ( int digit:octal_from_binary)
    {
        cout<<digit;
    }
    cout<<"\n";
    int d=octal_to_decimal(octal_from_binary);
    cout<<"decimal from octal\n";
    cout<<d<<"\n";
    return 0;
}