#include <iostream>
using namespace std;
int main(){
    float a1, b1, a2, b2;
    cout << " Enter weight  and price of package 1:";
    cin >> a1>>b1;
    cout << "Enter weight  and price of package 2:";
    cin >> a2>>b2;
    if(a1/a2*b2*a1>a1*b1){
        cout << "Package 2 has a better price";
    }
    else{
        cout <<"Two packages have a same price";

    }
    return 0;
}