#include <iostream>
#include <vector>
using namespace std;

bool exists(int x, const vector<int>& v){
    bool trobat = false;
    int index = 0;
    while(!trobat && index < v.size()){
        if( v[index] == x ) trobat = true;
        index++;
    }
    return trobat;
}

int main() {
    /* Jutge only analaize the function*/
}
