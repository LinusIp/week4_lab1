#include <iostream>
using namespace std;
int main(){
    int a;
    cout << " write a three digit number!)"<< endl;
    cin >> a;

    if((a%10*100+(a%100-a%10)+(a%1000-a%100)/100)==a){
        cout << a << " is a palindrome" << endl;
    }
    else{
        cout << a<< " is not a palindrome"<< endl;
    }
    return 0;
}