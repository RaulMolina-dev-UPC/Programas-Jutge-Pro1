#include <iostream>
using namespace std;

int suma_digits(int x){
    if(x < 10){
        return x;
    }
    int z = suma_digits(x/10);
    return z + x%10;
}

int reduccio_digits(int x){
    if( x < 10 ){
        return x;
    }
    int z = reduccio_digits(suma_digits(x));
    return z;
}

int main() {
    int x;
    while (cin >> x) {
        cout << reduccio_digits(x) << endl;
    }
}