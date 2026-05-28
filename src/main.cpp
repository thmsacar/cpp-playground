
#include <iostream>
using namespace std; //use names for objects and variables from the standard library

int main(int argc, char* argv[]){
    
    int a, b;
    cout << "Hello " << argv[1] << '\n' ;
    cout << "Give two numbers\n";
    cin >> a;
    cin >> b;
    cout << a << " + " << b <<  " = " << a+b;
    return 0;
}