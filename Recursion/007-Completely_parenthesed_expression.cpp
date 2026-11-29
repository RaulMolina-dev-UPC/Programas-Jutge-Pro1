#include <iostream>
using namespace std;
// Pre: First char 'c', otherwise a number in char format or an operand of the next list ('+','-','*')
int evaluar(){

    char x;
    cin >> x;
    if( x != '(') return x - '0';

    int a = evaluar();
    char op;
    cin >> op;
    int b = evaluar();

    if( op == '+') return a + b;
    else if( op == '*') return a * b;
    else return a - b;
    
}

int main() {
        cout << evaluar() << endl;
}