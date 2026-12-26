#include <iostream>
using namespace std;

double myPow(double x, int n)
{
    if (n == 0)
        return 1.0;
    if (x == 0)
        return 0.0;
    if (x == 1)
        return 1.0;
    if (x == -1 && n % 2 == 0)
        return 1.0;
    if (x == -1 && n % 2 != 0)
        return -1.0;

    long long binForm = n;
    long double base = x;
    if (n < 0)
    {
        base = 1.0L / base;
        binForm = -binForm;
    }
    double ans = 1.0L;

    while (binForm > 0)
    {
        if ((binForm & 1) != 0)
        {
            ans *= base;
        }

        base *= base;
        binForm >>= 1;
    }

    return ans;
}


int main()
{
    double x = -0.9999999968539456;
    int n = -1669585506;

    cout << myPow(x, n) << endl;
    return 0;
}