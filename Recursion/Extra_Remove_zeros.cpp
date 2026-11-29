#include <iostream> 
using namespace std;
//Pre: n >= 0
//Post: return the number whitout zeros, if n = 0 return 0
int remove_zeros(int n){

    if ( n < 10) return n;

    int cleaned = remove_zeros( n/10 );
        if( n%10 == 0 ) return cleaned;
        else return cleaned*10 + n%10;

}
int main(){
    int num;
    while(cin >> num){
        cout << remove_zeros(num) << endl;
    }
}