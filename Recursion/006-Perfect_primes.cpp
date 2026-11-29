#include <iostream>
using namespace std;
int suma_digits(int x){
    if(x < 10){
        return x;
    }
    int z = suma_digits(x/10);
    return z + x%10;
}

bool is_prime(int x){
    if( x == 1 || x == 0) return false;
    int index = 2;
    while(index <= (x/index)){
        if( x%index == 0){
            return false;
        }
        index++;
    }
    return true;
}
bool is_perfect_prime(int n){
    if( n < 10 ){
        return (is_prime(n));
    }
    return is_prime(n) && is_perfect_prime(suma_digits(n));
}
int main() {
    int x;
    while (cin >> x) {
        cout << is_perfect_prime(x) << endl;
    }
}