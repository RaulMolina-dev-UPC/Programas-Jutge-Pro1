#include <iostream>
using namespace std;
// Pre: x >= 0
// Post: Retrun x in bianry base
void base_binary(int x){
    if(x < 2){
        cout << x;
    } else {
        base_binary(x/2);
        cout << x%2;
    }
}
// Pre: x >= 0
// Post: Retrun x in bianry base
void base_hexa(int x){
    if(x >= 16){
        base_hexa(x/16);

    }
    if( x%16 > 9){
        cout << char('A' + (x%16 - 10));
    } else {
        cout << x%16;
    }
}
// Pre: x >= 0
// Post: Retrun x in octal base
void base_octal(int x){
    if(x < 8){
        cout << x;
    } else {
        base_octal(x/8);
        cout << x%8;
    }
}
int main() {
    int x;
    while (cin >> x) {
        cout << x << " = ";
        base_binary(x);
        cout << ", ";
        base_octal(x);
        cout << ", ";
        base_hexa(x);
        cout << endl;
    }
}