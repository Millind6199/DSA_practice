#include <iostream>
using namespace std;

void compareArrays( int arr1[], int size1, int arr2[], int size2){
    for(int i = 0; i < size1; i++){
        bool isIntersect = false;
        for(int j = 0; j < size2; j++){
            if(arr1[i] == arr2[j]){
                isIntersect = true;
                break;
            }
        }

        if(isIntersect){
            cout << "Intersect Value = " << arr1[i] << endl;
        }
    }
}
int main(){

    int arr1[] = {1, 2, 3, 4, 5, 100000, 100000};
    int size1 = sizeof(arr1) / sizeof(int);

    int arr2[] = {6, 7, 3, 1, 100000};
    int size2 = sizeof(arr2) / sizeof(int);

    compareArrays(arr1, size1, arr2, size2);
    return 0;
}