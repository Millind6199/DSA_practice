#include <iostream>
using namespace std;

// Decimal to binary conversion

int decToBinary(int n)
{

    int ans = 0, power = 1;

    while (n > 0)
    {
        int remainder = n % 2;
        n /= 2;

        ans += (remainder * power);
        power *= 10;
    }

    return ans;
}

int binaryToDec(int b)
{
    int ans = 0, power = 1;

    while (b > 0)
    {
        int remainder = b % 10;
        ans += (remainder * power);

        b /= 10;
        power *= 2;
    }

    return ans;
}

int main()
{
    int n = 5;
    cout << "Binary number of " << n << " : " << decToBinary(n) << endl;

    int b = 101010;
    cout << "Decimal number of " << b << " : " << binaryToDec(b) << endl;
    return 0;
}