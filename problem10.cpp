#include <iostream>
#include <cmath>
using namespace std;
int main(){
    int a, b;
    cin>>a>>b;
    if(sqrt((0-a)*(0-a)+(0-b)*(0-b))==10){
        cout << "Point (" << a<<","<<b<<") is in circle"<<endl;
    }else{
        cout << "Point (" << a<<","<<b<<") is not in circle"<<endl;
    }
    return 0;
}