#include <iostream>
using namespace std;
int factorial(int n){
    if(n == 0) return 1;
    int z = n * factorial(n-1);
    return z;
}
int main(){
    int num;
    while (cin >> num){
        cout << factorial(num) << endl;
    }
}