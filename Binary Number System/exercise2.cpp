#include <iostream>
using namespace std;

// Write a funfction to reverse an integer e.g. n = 125 it should be revN = 521

int reverseInteger(int num)
{
    int reversed = 0;
    int i = 0;
    while (num != 0)
    {
        i++;
        int remainder = num % 10;
        cout << "Remainder " << i << " : " << remainder << endl;
        reversed = reversed * 10 + remainder;
        cout << "Reversed " << i << " : " << reversed << endl;
        num = num / 10;
    }

    return reversed;
}
int main()
{
    int n = 125;

    reverseInteger(n);
    // cout << "Reverse Number of " << n << " integer : " << reverseInteger(n) << endl;
    return 0;
}