#include <string>
#include <iostream>
using namespace std;

void printItem(int items, double cost_per_item, char currency='$'){
    cout << "Number of items: " << items << "\n"; 
    cout << "Cost per item: " << cost_per_item << currency << "\n"; 
    cout << "Total cost: " << items * cost_per_item << currency << "\n"; 
}


int main(){

    int a = 42;
    float b = 4.2;
    double c = 42.0;

    float d  = 42e1;
    double e = 4E21;

    bool f = true;

    string str = "this is a string";    

    auto x = 5;
    auto y = 'D';
    auto strr = string("This is another string");

    printItem(50, 9.99, '$');

    return 0;
}


