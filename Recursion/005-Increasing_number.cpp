#include <iostream>
using namespace std;
// Pre: n >= 0;
// Post: return true if number increase (ex: 12334)
bool is_increasing(int n){
    if( n < 10 ){
        return true;
    }
    bool z = is_increasing( n/10 );
    return (((n/10)%10) <= n%10) && z;
}

int main() {
    int x;
    while (cin >> x) {
        cout << is_increasing(x) << endl;
    }
}