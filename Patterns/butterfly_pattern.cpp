#include <iostream>
using namespace std;

int main()
{
    int n;

    cout << "Please enter a number : ";
    cin >> n;

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < i + 1; j++)
        {
            cout << "*";
        }

        if (i != n)
        {
            for (int j = 0; j < 2 * (n - i) - 1; j++)
            {
                cout << " ";
            }
        }

        for (int j = 0; j < i + 1; j++)
        {
            cout << "*";
        }

        // for(int j = (n-i); j > 0; j--){
        //     cout << "*";
        // }
        cout << endl;
    }

    for (int i = 0; i < n; i++)
    {
        for (int j = (n - i); j > 0; j--)
        {
            cout << "*";
        }

        for (int j = 0; j < 2 * (i + 1) - 1; j++)
        {
            cout << " ";
        }

        for (int j = (n - i); j > 0; j--)
        {
            cout << "*";
        }
        cout << endl;
    }
    return 0;
}