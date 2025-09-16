#include <iostream>
using namespace std;

int main(){
    int a;
    cin >> a;
    if(a>=0 && a%2==0){
        cout << "The number is Positive and Even" << endl;
    
    }
    if(a>=0 && a%2>0){
        cout << "The number is Positive and Odd" << endl;
    }
    if(a<0 && a%2==0){
        cout << "The number is Negative and Even" << endl;
    }
    else{
        cout << "The number is Negative and Odd" << endl;
    }
    return 0;
}