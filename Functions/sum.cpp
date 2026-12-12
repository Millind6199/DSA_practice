#include <iostream>
using namespace std;

double sum(double a, double b){
    double s = a + b;
    return s;
}

int minOfTwo(int a, int b){
    if(a < b){
        return a;
    }else{
        return b;
    }
}
int main(){
    double addition = sum(10.99, 5.65);

    cout << addition << endl;
    cout << minOfTwo(5, 10) << endl;
    return 0;
}