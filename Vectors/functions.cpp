#include <iostream>
#include <vector>
using namespace std;

int main(){
    vector<int> vec;

    vec.push_back(25);
    vec.push_back(30);
    vec.push_back(35);
    vec.push_back(40);
    vec.push_back(45);

    vec.pop_back();

    cout << "Size : " << vec.size() << endl;
    cout << "Capacity : " << vec.capacity() << endl;
    cout << "Front : " << vec.front() << endl;
    cout << "Back : " << vec.back() << endl;
    cout << "Index(at) : " << vec.at(0) << endl;
    for(int value : vec){
        cout << value << endl;
    }
    return 0;
}