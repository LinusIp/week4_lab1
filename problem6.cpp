#include <iostream>
#include <cmath>
using namespace std;

int main(){
    float a, b, c;
    cin >> a >> b >> c;
    float root_1 = b*b-4*a*c, d = -b;
    float x1 = (d+sqrt(root_1))/(2*a);
    float x2 = (d-sqrt(root_1))/(2*a);
    cout << "x1=" << x1 << "\n" << "x2=" << x2 <<d << endl;

    return 0;
}