#include <iostream>
using namespace std;

int number_of_digits(int n){
    if( n < 10 ) return 1;
    int z = 1 + number_of_digits( n/10 );
    return z;
}
int main() {

    int num;
    while (cin >> num){
        cout << number_of_digits(num) << endl;
    }
}