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

int main()
{
    // 0
    array<bool, 32> b1 = decimal_to_binary(0);
    cout << "0          -> ";
    for (bool bit : b1) cout << bit;
    cout << " -> " << binary_to_decimal(b1) << '\n';

    // 1
    array<bool, 32> b2 = decimal_to_binary(1);
    cout << "1          -> ";
    for (bool bit : b2) cout << bit;
    cout << " -> " << binary_to_decimal(b2) << '\n';

    // 5
    array<bool, 32> b3 = decimal_to_binary(5);
    cout << "5          -> ";
    for (bool bit : b3) cout << bit;
    cout << " -> " << binary_to_decimal(b3) << '\n';

    // -5
    array<bool, 32> b4 = decimal_to_binary(-5);
    cout << "-5         -> ";
    for (bool bit : b4) cout << bit;
    cout << " -> " << binary_to_decimal(b4) << '\n';

    // 100
    array<bool, 32> b5 = decimal_to_binary(100);
    cout << "100        -> ";
    for (bool bit : b5) cout << bit;
    cout << " -> " << binary_to_decimal(b5) << '\n';

    // -100
    array<bool, 32> b6 = decimal_to_binary(-100);
    cout << "-100       -> ";
    for (bool bit : b6) cout << bit;
    cout << " -> " << binary_to_decimal(b6) << '\n';

    // -1
    array<bool, 32> b7 = decimal_to_binary(-1);
    cout << "-1         -> ";
    for (bool bit : b7) cout << bit;
    cout << " -> " << binary_to_decimal(b7) << '\n';

    // INT_MAX
    array<bool, 32> b8 = decimal_to_binary(2147483647);
    cout << "INT_MAX    -> ";
    for (bool bit : b8) cout << bit;
    cout << " -> " << binary_to_decimal(b8) << '\n';

    // INT_MIN
    array<bool, 32> b9 = decimal_to_binary(-2147483648);
    cout << "INT_MIN    -> ";
    for (bool bit : b9) cout << bit;
    cout << " -> " << binary_to_decimal(b9) << '\n';

    // INT_MAX - 1
    array<bool, 32> b10 = decimal_to_binary(2147483646);
    cout << "INT_MAX-1  -> ";
    for (bool bit : b10) cout << bit;
    cout << " -> " << binary_to_decimal(b10) << '\n';

    // INT_MIN + 1
    array<bool, 32> b11 = decimal_to_binary(-2147483647);
    cout << "INT_MIN+1  -> ";
    for (bool bit : b11) cout << bit;
    cout << " -> " << binary_to_decimal(b11) << '\n';

    // 255
    array<bool, 32> b12 = decimal_to_binary(255);
    cout << "255        -> ";
    for (bool bit : b12) cout << bit;
    cout << " -> " << binary_to_decimal(b12) << '\n';

    // 256
    array<bool, 32> b13 = decimal_to_binary(256);
    cout << "256        -> ";
    for (bool bit : b13) cout << bit;
    cout << " -> " << binary_to_decimal(b13) << '\n';

    // -256
    array<bool, 32> b14 = decimal_to_binary(-256);
    cout << "-256       -> ";
    for (bool bit : b14) cout << bit;
    cout << " -> " << binary_to_decimal(b14) << '\n';

    return 0;

}