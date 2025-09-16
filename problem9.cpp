#include <iostream>
using namespace std;

int main(){
    int a;
    cin>>a;
    if(a<20){
        cout << "Too slow"<<endl;
    }
    if(a>80){
        cout << "too fast"<<endl;
    }else{
        cout << "right";
    }
    return 0;

}