#include <iostream>
using namespace std;

int main(){
    int a, b, c;
    cin>>a>>b>>c;
    if(((a+b)>c  && (a-b)<c|| (b-a)<c) || ((a+c) >b && (a-c)<b||(c-a)<b )|| ((b+c)>a && (b-c)<a||(c-b)<a)){
        cout <<"The triangle is valid";
    }else{
        cout <<"The triangle is not valid";
    }
    return 0;
}