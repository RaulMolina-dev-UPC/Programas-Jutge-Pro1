#include <iostream>
#include <vector>

using namespace std;

int main() {
    int size;
    while(cin >> size){
        vector<int> vec(size);
        for ( int i = 0; i < size; i++){
            int num;
            cin >> num;
            vec[i] = num; 
        }
        int index = 0;
        for ( int i = size - 1; i >= 0; i--){
            if( i == 0) cout << vec[i];
            else cout << vec[i] << " ";
        }
        cout << endl;
    }
}