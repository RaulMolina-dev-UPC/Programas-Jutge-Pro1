#include <iostream>
#include <vector>

using namespace std;

//Pre: The vectors u and v have the same size.
//Post: Scalar Product of u and v
double scalar_product(const vector<double>& u, const vector<double>& v){
    double result = 0;
    for( int i = 0; i < u.size(); i++){
        result += u[i] * v[i];
    }
    return result;
}
int main() {
    /* Jutge only analaize the function*/
}