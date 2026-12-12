#include <iostream>
#include <vector>
#include <string>

using namespace std;

int main() {

    string name = "Milind";

    cout << "Hello, " << name << "!" << endl;

    vector<int> numbers = {10, 20, 30, 40, 50};

    for (int number : numbers) {
        cout << number << " ";
    }

    cout << endl;

    return 0;
}