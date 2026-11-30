#include <iostream>
#include <vector>

using namespace std;

int main() {
    int size;
    cin >> size;
    vector<int> vec(size);
    for ( int i = 0; i < size; i++){
        int num;
        cin >> num;
        vec[i] = num; 
    }
    int index = 0;
    for ( int i = 0; i < size - 1; i++){
        if( vec[i] == vec[size - 1]) index++;
    }
    cout << index << endl;
}